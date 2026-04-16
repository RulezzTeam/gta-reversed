# Function: `FUN_005e8830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8830` |
| **Signature** | `undefined FUN_005e8830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8830\n0x5e8864"]
    BB1["Block 1\n0x5e8866\n0x5e8867"]
    BB2["Block 2\n0x5e886c\n0x5e887c"]
    BB3["Block 3\n0x5e887e\n0x5e887e"]
    BB4["Block 4\n0x5e8885\n0x5e88b5"]
    BB5["Block 5\n0x5e88c5\n0x5e88d0"]
    BB6["Block 6\n0x5e88b7\n0x5e88c2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8830 | 0x5e8864 | 0 | 2 |
| 1 | 0x5e8866 | 0x5e8867 | 1 | 1 |
| 2 | 0x5e886c | 0x5e887c | 2 | 2 |
| 3 | 0x5e887e | 0x5e887e | 1 | 1 |
| 4 | 0x5e8885 | 0x5e88b5 | 2 | 2 |
| 5 | 0x5e88c5 | 0x5e88d0 | 1 | 0 |
| 6 | 0x5e88b7 | 0x5e88c2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8830["FUN_005e8830"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e8830 -->|"call"| FUN_00571a00_callee
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_005e8830 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e8830 -->|"call"| FUN_00743c60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e8867` | No | No |  |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x5e8899` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e88a0` | No | No |  |
