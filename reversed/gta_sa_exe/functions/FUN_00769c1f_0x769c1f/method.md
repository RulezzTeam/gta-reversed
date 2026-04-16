# Function: `FUN_00769c1f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769c1f` |
| **Signature** | `undefined FUN_00769c1f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x769c1f\n0x769e85"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769c1f | 0x769e85 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST0_01` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fVar10` | local | 1 |
| `fVar16` | local | 2 |
| `fVar17` | local | 2 |
| `fVar18` | local | 2 |
| `fVar19` | local | 1 |
| `fVar20` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `uVar11` | local | 1 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x824f34, 8) |
| call_arg | callee: (ram, 0x824f34, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00769c1f["FUN_00769c1f"]
    __ftol_callee["__ftol"]
    FUN_00769c1f -->|"call"| __ftol_callee
    __ftol_callee["__ftol"]
    FUN_00769c1f -->|"call"| __ftol_callee
    __ftol_callee["__ftol"]
    FUN_00769c1f -->|"call"| __ftol_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ftol` | `—` | `0x824f34` | `0x769c35` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x769c60` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x769c8d` | No | No |  |
