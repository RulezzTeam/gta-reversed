# Function: `FUN_0056b790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b790` |
| **Signature** | `undefined FUN_0056b790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x56b790\n0x56b836"]
    BB1["Block 1\n0x56b83c\n0x56b83d"]
    BB2["Block 2\n0x56b841\n0x56b845"]
    BB3["Block 3\n0x56b84b\n0x56b855"]
    BB4["Block 4\n0x56b860\n0x56b8e7"]
    BB5["Block 5\n0x56b8f9\n0x56b900"]
    BB6["Block 6\n0x56b907\n0x56b90d"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b790 | 0x56b836 | 0 | 2 |
| 1 | 0x56b83c | 0x56b83d | 1 | 1 |
| 2 | 0x56b841 | 0x56b845 | 2 | 2 |
| 3 | 0x56b84b | 0x56b855 | 1 | 1 |
| 4 | 0x56b860 | 0x56b8e7 | 2 | 2 |
| 5 | 0x56b8f9 | 0x56b900 | 2 | 2 |
| 6 | 0x56b907 | 0x56b90d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `lVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |
| `uVar6` | local | 3 |
| `uVar8` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x567750, 8) |
| call_arg | callee: (ram, 0x567750, 8) |
| call_arg | callee: (ram, 0x567750, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056b790["FUN_0056b790"]
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_0056b790
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_0056b790
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056b790 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056b790 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056b790 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056b790 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056b790 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056b790 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_0056b790 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0056b790 -->|"call"| FUN_00821b40_callee
    FUN_00567750_callee["FUN_00567750"]
    FUN_0056b790 -->|"call"| FUN_00567750_callee
    FUN_00567750_callee["FUN_00567750"]
    FUN_0056b790 -->|"call"| FUN_00567750_callee
    FUN_00567750_callee["FUN_00567750"]
    FUN_0056b790 -->|"call"| FUN_00567750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_00736a76` | `—` | `0x736a76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b7b2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b7b7` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b7d8` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b7dd` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b7f9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b7fe` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x56b81d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x56b825` | No | No |  |
| `FUN_00567750` | `—` | `0x567750` | `0x56b88d` | No | No |  |
| `FUN_00567750` | `—` | `0x567750` | `0x56b8b1` | No | No |  |
| `FUN_00567750` | `—` | `0x567750` | `0x56b8d8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7374da` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7376a4` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
