# Function: `FUN_004a11e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a11e0` |
| **Signature** | `undefined FUN_004a11e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4a11e0\n0x4a1219"]
    BB1["Block 1\n0x4a121b\n0x4a1235"]
    BB2["Block 2\n0x4a1240\n0x4a1240"]
    BB3["Block 3\n0x4a1237\n0x4a123e"]
    BB4["Block 4\n0x4a1242\n0x4a1260"]
    BB5["Block 5\n0x4a1265\n0x4a1276"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a11e0 | 0x4a1219 | 0 | 2 |
| 1 | 0x4a121b | 0x4a1235 | 1 | 2 |
| 2 | 0x4a1240 | 0x4a1240 | 1 | 1 |
| 3 | 0x4a1237 | 0x4a123e | 1 | 1 |
| 4 | 0x4a1242 | 0x4a1260 | 2 | 1 |
| 5 | 0x4a1265 | 0x4a1276 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `pvVar2` | local | 3 |
| `uStack_4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4a8db0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a11e0["FUN_004a11e0"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_004a11e0
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_004a11e0 -->|"call"| FUN_004a9be0_callee
    operator_new_callee["operator_new"]
    FUN_004a11e0 -->|"call"| operator_new_callee
    FUN_004a8db0_callee["FUN_004a8db0"]
    FUN_004a11e0 -->|"call"| FUN_004a8db0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_004a11e0 -->|"call"| FUN_004a8df0_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_004a11e0 -->|"call"| FUN_004aa2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x4a1210` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4a121d` | No | No |  |
| `FUN_004a8db0` | `—` | `0x4a8db0` | `0x4a1239` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a1258` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x4a1260` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533828` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004a11e0 | — | READ | Yes | Yes |
