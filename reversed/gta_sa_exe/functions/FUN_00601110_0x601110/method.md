# Function: `FUN_00601110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601110` |
| **Signature** | `undefined FUN_00601110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x601110\n0x60111c"]
    BB1["Block 1\n0x60111e\n0x60112a"]
    BB2["Block 2\n0x60112c\n0x601138"]
    BB3["Block 3\n0x60113e\n0x601141"]
    BB4["Block 4\n0x60113a\n0x60113d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601110 | 0x60111c | 0 | 2 |
| 1 | 0x60111e | 0x60112a | 1 | 2 |
| 2 | 0x60112c | 0x601138 | 1 | 2 |
| 3 | 0x60113e | 0x601141 | 3 | 0 |
| 4 | 0x60113a | 0x60113d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601110["FUN_00601110"]
    FUN_005f1cb0_caller["FUN_005f1cb0"]
    FUN_005f1cb0_caller --> FUN_00601110
    FUN_00441290_caller["FUN_00441290"]
    FUN_00441290_caller --> FUN_00601110
    FUN_00609710_caller["FUN_00609710"]
    FUN_00609710_caller --> FUN_00601110
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_00601110
    FUN_004b35a0_caller["FUN_004b35a0"]
    FUN_004b35a0_caller --> FUN_00601110
    FUN_004e71e0_caller["FUN_004e71e0"]
    FUN_004e71e0_caller --> FUN_00601110
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00601110
    FUN_00602c00_caller["FUN_00602c00"]
    FUN_00602c00_caller --> FUN_00601110
    FUN_005a07d0_caller["FUN_005a07d0"]
    FUN_005a07d0_caller --> FUN_00601110
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_00601110
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_00601110
    FUN_006098f0_caller["FUN_006098f0"]
    FUN_006098f0_caller --> FUN_00601110
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00601110
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00601110
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_00601110
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_00601110
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00601110
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00601110 -->|"call"| FUN_005df8f0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00601110 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00601110 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` |
| `FUN_00441290` | `—` | `0x441290` |
| `FUN_00609710` | `—` | `0x609710` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_004e71e0` | `—` | `0x4e71e0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_006098f0` | `—` | `0x6098f0` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_0156a950` | `—` | `0x156a950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x601115` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x601121` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601130` | Yes | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x516d75` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a805` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522eee` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5233fb` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5239f8` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60adbe` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5215e5` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b38b9` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e7547` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609769` | FUN_00609710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1cf3` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1b42` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602cc8` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d875` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e65d2` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e65e2` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6c9b` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7927` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7937` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60998f` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b86d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457d37` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4412ca` | FUN_00441290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a979` | FUN_0156a950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570795` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5707a7` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571523` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0886` | FUN_005a07d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x439628` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
