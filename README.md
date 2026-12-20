# Vegla-Baze-Softuerike
## Funksionalitetet kryesore

1. **Regjistrimi i pajisjeve elektrike** — Shtimi i pajisjeve me emër, fuqi (`W`) dhe orë mesatare përdorimi në ditë.
2. **Llogaritja e konsumit në kWh** — Konvertimi i fuqisë dhe orëve në konsum mujor (parazgjedhur 30 ditë) sipas formulës:
   $$\text{kWh} = \frac{\text{Fuqia (W)} \times \text{Orë/ditë} \times \text{Ditë}}{1000}$$
3. **Përllogaritja e kostos** — Shumëzimi i konsumit total mujor (`kWh`) me çmimin/tarifën për kWh.
4. **Krahasimi i konsumit mujor** — Llogaritja e diferencës absolute (`kWh`) dhe ndryshimit përqindor (`%`) kundrejt muajit paraardhës.
5. ## Struktura e direktorive

smart-energy-monitor/
├── .gitignore
├── README.md
├── include/
│   ├── device.hpp        # Deklarimet për regjistrimin e pajisjeve
│   ├── energy.hpp        # Deklarimet për llogaritjen në kWh
│   ├── cost.hpp          # Deklarimet për përllogaritjen e kostos
│   └── comparison.hpp    # Deklarimet për krahasimin mujor
├── src/
│   ├── device.cpp        # Implementimi i modulit të pajisjeve
│   ├── energy.cpp        # Implementimi i llogaritjes në kWh
│   ├── cost.cpp          # Implementimi i përllogaritjes së kostos
│   ├── comparison.cpp    # Implementimi i krahasimit mujor
│   └── main.cpp          # Menuja interaktive dhe integrimi i moduleve
 Ndarja e punës (4 anëtarë)

| Anëtari | Përgjegjësia | Skedarët | Dega (`branch`) e rekomanduar |
| :--- | :--- | :--- | :--- |
| **Anëtari 1** | Regjistrimi dhe listimi i pajisjeve | `include/device.hpp`, `src/device.cpp` | `feature/device-registration` |
| **Anëtari 2** | Llogaritja e konsumit mujor në kWh | `include/energy.hpp`, `src/energy.cpp` | `feature/energy-kwh` |
| **Anëtari 3** | Përllogaritja e kostos totale | `include/cost.hpp`, `src/cost.cpp` | `feature/cost-calculation` |
| **Anëtari 4** | Krahasimi mujor dhe raporti i ndryshimit | `include/comparison.hpp`, `src/comparison.cpp` | `feature/monthly-comparison` |

> **Integrimi (`src/main.cpp`):** Koordinon menunë dhe lidh të 4 modulet pasi degët përkatëse të jenë rishikuar dhe bashkuar (`merge`) në `main`.
> ## Rrjedha e punës në Git & GitHub

1. **Klononi repository-n** dhe sigurohuni që jeni në `main` të përditësuar:
   ```bash
   git clone <URL_E_REPOZITORIT>
   cd smart-energy-monitor
   git pull origin main
   ```
2. **Krijoni degën tuaj** (p.sh. Anëtari 2):
   ```bash
   git checkout -b feature/energy-kwh
   ```
3. **Punoni vetëm në modulin tuaj**, testoni kompilimin dhe bëni `commit` të qarta:
   ```bash
   git add include/energy.hpp src/energy.cpp
   git commit -m "feat(energy): add monthly kWh calculation"
   ```
4. **Dërgoni degën në GitHub** dhe hapni **Pull Request (PR)** drejt `main`:
   ```bash
   git push -u origin feature/energy-kwh
   ```
5. **Code Review & Merge:** Të paktën një anëtar tjetër shqyrton kodin; pas aprovimit bëhet `merge` në `main`.
