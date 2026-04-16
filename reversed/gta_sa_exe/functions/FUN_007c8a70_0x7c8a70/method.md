# Function: `FUN_007c8a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8a70` |
| **Signature** | `undefined FUN_007c8a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8a70\n0x7c8a7f"]
    BB1["Block 1\n0x7c8a81\n0x7c8a8d"]
    BB2["Block 2\n0x7c8a90\n0x7c8ad2"]
    BB3["Block 3\n0x7c8ad4\n0x7c8ad8"]
    BB4["Block 4\n0x7c8adb\n0x7c8adb"]
    BB5["Block 5\n0x7c8add\n0x7c8adf"]
    BB6["Block 6\n0x7c8ae2\n0x7c8ae2"]
    BB7["Block 7\n0x7c8ae4\n0x7c8b06"]
    BB8["Block 8\n0x7c8b09\n0x7c8b0d"]
    BB9["Block 9\n0x7c8ae2\n0x7c8ae2"]
    BB10["Block 10\n0x7c8adb\n0x7c8adb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8a70 | 0x7c8a7f | 0 | 2 |
| 1 | 0x7c8a81 | 0x7c8a8d | 1 | 1 |
| 2 | 0x7c8a90 | 0x7c8ad2 | 2 | 2 |
| 3 | 0x7c8ad4 | 0x7c8ad8 | 1 | 1 |
| 4 | 0x7c8adb | 0x7c8adb | 2 | 2 |
| 5 | 0x7c8add | 0x7c8adf | 1 | 1 |
| 6 | 0x7c8ae2 | 0x7c8ae2 | 2 | 2 |
| 7 | 0x7c8ae4 | 0x7c8b06 | 1 | 1 |
| 8 | 0x7c8b09 | 0x7c8b0d | 2 | 0 |
| 9 | 0x7c8ae2 | 0x7c8ae2 | 1 | 1 |
| 10 | 0x7c8adb | 0x7c8adb | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar1` | local | 7 |
| `uVar3` | local | 3 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000ae, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8a70["FUN_007c8a70"]
    None_callee[""]
    FUN_007c8a70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007c8a70 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c8a87` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c8ac0` | Yes | No |  |
