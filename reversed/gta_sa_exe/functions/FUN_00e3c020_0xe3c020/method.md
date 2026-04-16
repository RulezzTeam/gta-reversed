# Function: `FUN_00e3c020`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c020` |
| **Signature** | `undefined FUN_00e3c020(void)` |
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
    BB0["Block 0\n0xe3c020\n0xe3c03e"]
    BB1["Block 1\n0xe3c05d\n0xe3c077"]
    BB2["Block 2\n0xe3c040\n0xe3c05b"]
    BB3["Block 3\n0xe3c07c\n0xe3c080"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c020 | 0xe3c03e | 0 | 2 |
| 1 | 0xe3c05d | 0xe3c077 | 1 | 1 |
| 2 | 0xe3c040 | 0xe3c05b | 1 | 1 |
| 3 | 0xe3c07c | 0xe3c080 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3caa0, 8) |
| call_arg | callee: (ram, 0xe3ca60, 8) |
| call_arg | callee: (ram, 0xe3cb60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0xe3cae0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c020["FUN_00e3c020"]
    FUN_00e3caa0_callee["FUN_00e3caa0"]
    FUN_00e3c020 -->|"call"| FUN_00e3caa0_callee
    FUN_00e3ca60_callee["FUN_00e3ca60"]
    FUN_00e3c020 -->|"call"| FUN_00e3ca60_callee
    FUN_00e3cb60_callee["FUN_00e3cb60"]
    FUN_00e3c020 -->|"call"| FUN_00e3cb60_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_00e3c020 -->|"call"| FUN_01021950_callee
    FUN_00e3cae0_callee["FUN_00e3cae0"]
    FUN_00e3c020 -->|"call"| FUN_00e3cae0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3caa0` | `—` | `0xe3caa0` | `0xe3c02d` | No | No |  |
| `FUN_00e3ca60` | `—` | `0xe3ca60` | `0xe3c037` | No | No |  |
| `FUN_00e3cb60` | `—` | `0xe3cb60` | `0xe3c050` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0xe3c068` | No | No |  |
| `FUN_00e3cae0` | `—` | `0xe3cae0` | `0xe3c077` | No | No |  |
