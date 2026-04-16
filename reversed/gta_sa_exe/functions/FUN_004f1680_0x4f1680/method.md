# Function: `FUN_004f1680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1680` |
| **Signature** | `undefined FUN_004f1680(void)` |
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
    BB0["Block 0\n0x4f1680\n0x4f1717"]
    BB1["Block 1\n0x4f1722\n0x4f1722"]
    BB2["Block 2\n0x4f1719\n0x4f1720"]
    BB3["Block 3\n0x4f1724\n0x4f174a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1680 | 0x4f1717 | 0 | 2 |
| 1 | 0x4f1722 | 0x4f1722 | 1 | 1 |
| 2 | 0x4f1719 | 0x4f1720 | 1 | 1 |
| 3 | 0x4f1724 | 0x4f174a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hThread` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 12 |
| `pvVar2` | local | 1 |
| `uStack_4` | local | 13 |
| `uVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f1a60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f1a40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8580b4, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8580a8, 8) |
| call_arg | callee: (ram, 0x8580f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4e0930, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4e0c50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1680["FUN_004f1680"]
    FUN_004d9930_caller["FUN_004d9930"]
    FUN_004d9930_caller --> FUN_004f1680
    FUN_004f1a60_callee["FUN_004f1a60"]
    FUN_004f1680 -->|"call"| FUN_004f1a60_callee
    None_callee[""]
    FUN_004f1680 --->|"indirect"| None_callee
    thunk_FUN_0040208f_callee["thunk_FUN_0040208f"]
    FUN_004f1680 -->|"call"| thunk_FUN_0040208f_callee
    None_callee[""]
    FUN_004f1680 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1680 -->|"call"| None_callee
    None_callee[""]
    FUN_004f1680 -->|"call"| None_callee
    None_callee[""]
    FUN_004f1680 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004f1680 -->|"call"| operator_new_callee
    FUN_004e0930_callee["FUN_004e0930"]
    FUN_004f1680 -->|"call"| FUN_004e0930_callee
    FUN_004e0c50_callee["FUN_004e0c50"]
    FUN_004f1680 -->|"call"| FUN_004e0c50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d9930` | `—` | `0x4d9930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1a60` | `—` | `0x4f1a60` | `0x4f16b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f16be` | Yes | No |  |
| `thunk_FUN_0040208f` | `—` | `0x4f1a40` | `0x4f16c6` | No | Yes | FUN_0040208f |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f16d2` | Yes | No |  |
| `0x8580b4` | `—` | `0x8580b4` | `0x4f16e6` | No | No |  |
| `0x8580a8` | `—` | `0x8580a8` | `0x4f16f0` | No | No |  |
| `0x8580f0` | `—` | `0x8580f0` | `0x4f16fa` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f1705` | No | No |  |
| `FUN_004e0930` | `—` | `0x4e0930` | `0x4f171b` | No | No |  |
| `FUN_004e0c50` | `—` | `0x4e0c50` | `0x4f1731` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9bdd` | FUN_004d9930 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004f1680 | — | READ | Yes | Yes |
