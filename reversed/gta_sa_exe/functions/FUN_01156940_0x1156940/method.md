# Function: `FUN_01156940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156940` |
| **Signature** | `undefined FUN_01156940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1156940\n0x1156962"]
    BB1["Block 1\n0x115696b\n0x11569a6"]
    BB2["Block 2\n0x1156964\n0x1156969"]
    BB3["Block 3\n0x11569a9\n0x11569ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156940 | 0x1156962 | 0 | 2 |
| 1 | 0x115696b | 0x11569a6 | 1 | 1 |
| 2 | 0x1156964 | 0x1156969 | 1 | 1 |
| 3 | 0x11569a9 | 0x11569ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11567f0, 8) |
| call_arg | callee: (ram, 0x15577fe, 4) |
| call_arg | callee: (ram, 0x1557806, 4) |
| call_arg | callee: (ram, 0x1157eb0, 8) |
| call_arg | callee: (ram, 0x1557806, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156940["FUN_01156940"]
    FUN_011567f0_callee["FUN_011567f0"]
    FUN_01156940 -->|"call"| FUN_011567f0_callee
    None_callee[""]
    FUN_01156940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01156940 --->|"indirect"| None_callee
    FUN_01157eb0_callee["FUN_01157eb0"]
    FUN_01156940 -->|"call"| FUN_01157eb0_callee
    None_callee[""]
    FUN_01156940 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011567f0` | `—` | `0x11567f0` | `0x1156955` | No | No |  |
| `(ram, 0x15577fe, 4)` | `—` | `(ram, 0x15577fe, 4)` | `0x1156977` | Yes | No |  |
| `(ram, 0x1557806, 4)` | `—` | `(ram, 0x1557806, 4)` | `0x1156984` | Yes | No |  |
| `FUN_01157eb0` | `—` | `0x1157eb0` | `0x115698e` | No | No |  |
| `(ram, 0x1557806, 4)` | `—` | `(ram, 0x1557806, 4)` | `0x11569a0` | Yes | No |  |
