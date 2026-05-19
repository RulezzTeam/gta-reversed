# Parallelization Strategy

This document describes how to split recovery work across multiple contributors (human or AI agent) so that they can work in parallel without stepping on each other.

## Unit of Work

The recommended unit of work is **one class** (or one tightly-coupled small subsystem). One class per contributor per PR is the default.

Reasons:
- Headers change rarely (layout is fixed) → low merge-conflict risk.
- Each class's `.cpp` is a single file that one PR fully owns.
- `InjectHooks()` is one function per class; one author per class avoids conflicting hook lists.

## Ownership Discipline

- A class can have **one active claimant** at a time.
- To claim, open an issue using `task-template.md` and mention "claiming `<Class>`".
- To release, close the issue or note in it that you're no longer working on it.
- Check `git log -- source/game_sa/<Path>/<Class>.*` before claiming — if there's an active branch by someone else, ask first.

## Subsystem Boundaries

Recovery work groups into these subsystems. Pick a class from a subsystem that interests you (or matches your expertise):

| Subsystem | Path | Examples |
| --------- | ---- | -------- |
| Animation | `source/game_sa/Animation/` | `AnimBlendHierarchy`, `AnimBlendAssocGroup` |
| Audio | `source/game_sa/Audio/` | `AERadioTrackManager`, `AEScriptAudioEntity` |
| Camera | `source/game_sa/Camera.cpp`, `Cam.cpp` | `CCamera`, `CCam` |
| Collision | `source/game_sa/Collision/` | `CCollision`, `CCollisionEventScanner` |
| Decision makers | `source/game_sa/DecisionMakers/` | `CDecisionMakerTypes` |
| Entity (Ped) | `source/game_sa/Entity/Ped/` | `CPed`, `CPlayerPed`, `CCopPed` |
| Entity (Vehicle) | `source/game_sa/Entity/Vehicle/` | `CVehicle`, `CAutomobile`, `CHeli`, `CBike`, `CTrain` |
| Entity (Other) | `source/game_sa/Entity/` | `CPhysical`, `CEntity`, `CObject` |
| Events | `source/game_sa/Events/` | `CEventHandler`, `CEventScanner` |
| FX | `source/game_sa/Fx/` | `FxEmitter`, `FxInfoManager`, `FxPrim*` |
| Interior | `source/game_sa/Interior/` | `Interior_c`, `InteriorGroup_c` |
| Path/AI | `source/game_sa/CarCtrl.cpp`, `AutoPilot.cpp`, `PathFind.cpp` | `CCarCtrl`, `CAutoPilot`, `CPathFind` |
| RenderWare | `source/game_sa/RenderWare/` | `RpAnimBlend*`, `RpSkin*` |
| Scripts | `source/game_sa/Scripts/` | `CRunningScript`, `CTheScripts` |
| Tasks | `source/game_sa/Tasks/` | `CTaskComplex*`, `CTaskSimple*` |
| Weapons | `source/game_sa/Weapon.cpp` | `CWeapon`, `CWeaponInfo` |
| World | `source/game_sa/World.cpp`, `Garage.cpp` | `CWorld`, `CGarage`, `CGarages` |

## Dependency Priority

Recover in dependency order (lowest-level first) to minimize re-work:

| Priority | What |
| -------- | ---- |
| 0 (done) | Core math: `CVector`, `CMatrix`, `CRGBA`, `CRect`. |
| 1 | Base entities: `CEntity`, `CPhysical`. |
| 2 | Vehicles, Peds (concrete types). |
| 3 | Tasks, Events, Decision makers. |
| 4 | Subsystem managers: `CWorld`, `CGarages`, `CCarCtrl`, `CPathFind`. |
| 5 | Audio, FX, RenderWare (often platform-specific). |
| 6 | Scripts, UI / Frontend, Camera (depend on most other systems). |

Higher-priority items can be picked up in parallel. Lower-priority items may need to wait for prerequisites.

## Conflict Resolution

**Headers** (rare conflicts):
- Most headers change only when fields are renamed (`field_XXX` → real name) or memory references are added.
- Two contributors editing the same header → coordinate via PR review; usually one's changes are layered.

**`.cpp` files** (per-class isolation):
- Each contributor owns the full `.cpp` for the duration of their PR.
- If you must touch another class's `.cpp`, leave a note in the PR explaining why.

**`InjectHooks()`** (one author per class):
- Adding hooks is additive — minor conflict if two contributors race on the same class.
- The agreed-upon owner merges first; the second rebases.

**Memory references in headers** (additive):
- Adding a new `static inline ... = *(T*)0xADDR;` is non-conflicting unless two contributors add the same address.
- Replacing raw-cast usages in `.cpp` files is per-file; coordinate if scope overlaps.

**Cross-cutting refactors** (avoid mixing with recovery PRs):
- Renaming a widely-used type, changing a helper API, restructuring a module → propose separately, land first, then resume recovery PRs.

## Branch / PR Hygiene

- One PR per class (default). For very large classes (`CVehicle`, `CPed`), one PR per method group is acceptable.
- Keep PRs small enough to review in one sitting (< 1000 lines diff if possible).
- Rebase on `master` before opening the PR.
- Include the build + validator output in the PR description.

## Coordination Channels

Use whatever the project uses (Discord, GitHub Discussions, issue comments).

For AI-driven recovery (Claude Code, etc.):
- Spawn one agent per class. Provide the agent with the class name and a link to this strategy.
- Track agent assignments in a shared document so two agents don't pick the same class.

## Tracking Progress

- `docs/ReversedClasses.md` lists the project's class status. Update it when a class moves from partial → fully recovered.
- `docs/recovery/windows_android_recovery_master_plan.md` lists the work backlog. Reduce its method counts as you land PRs.
- Per-class status often noted at the top of the class's `.cpp` or in `InjectHooks()` via `{ .reversed = false }` markers — remove these as you complete methods.

## Anti-patterns

- **Touching multiple unrelated classes in one PR.** Hard to review; rebase pain.
- **Mixing recovery with refactor.** Recovery PRs change `.cpp` bodies; refactors change architecture. Keep separate.
- **Leaving partial implementations.** A method is either fully recovered or still binary-backed via `plugin::Call*` with `{ .reversed = false }`. No middle states.
- **Renaming widely-used names without coordination.** A rename touching 100 files needs its own PR and prior agreement.
- **Skipping `InjectHooks()` update.** The method is unreachable from the hooked game until registered.
- **Forgetting to remove `{ .reversed = false }`.** Leaves the binary trampoline in place; the recovered code never runs.

## Onboarding a New Contributor

A new contributor should:
1. Read [Developer Onboarding](developer-onboarding.md).
2. Pick a small, isolated class (search for ones with 1-3 binary-backed methods).
3. Pair their first PR with an experienced reviewer.

## See also

- [Class Recovery Checklist](class-recovery-checklist.md).
- [Task Template](task-template.md).
- [Workflow](workflow.md).
- [Master Recovery Plan](windows_android_recovery_master_plan.md).
