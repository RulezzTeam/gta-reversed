# Function: `thunk_FUN_0156a4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f870` |
| **Signature** | `undefined thunk_FUN_0156a4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a4a0` @ `0x156a4a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x42f870\n0x156a4c9"]
    BB1["Block 1\n0x156a4d0\n0x156a4d0"]
    BB2["Block 2\n0x156a4cb\n0x156a4ce"]
    BB3["Block 3\n0x156a4d3\n0x156a55c"]
    BB4["Block 4\n0x156a563\n0x156a563"]
    BB5["Block 5\n0x156a55e\n0x156a561"]
    BB6["Block 6\n0x156a566\n0x156a59f"]
    BB7["Block 7\n0x156a5e8\n0x156a5fa"]
    BB8["Block 8\n0x156a5a1\n0x156a5e7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f870 | 0x156a4c9 | 0 | 2 |
| 1 | 0x156a4d0 | 0x156a4d0 | 1 | 1 |
| 2 | 0x156a4cb | 0x156a4ce | 1 | 1 |
| 3 | 0x156a4d3 | 0x156a55c | 2 | 2 |
| 4 | 0x156a563 | 0x156a563 | 1 | 1 |
| 5 | 0x156a55e | 0x156a561 | 1 | 1 |
| 6 | 0x156a566 | 0x156a59f | 2 | 2 |
| 7 | 0x156a5e8 | 0x156a5fa | 1 | 0 |
| 8 | 0x156a5a1 | 0x156a5e7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `psStack_14` | local | 9 |
| `psVar1` | local | 1 |
| `puStack_18` | local | 9 |
| `puVar2` | local | 1 |
| `puVar3` | local | 6 |
| `uStack_1c` | local | 9 |
| `uStack_20` | local | 9 |
| `uStack_24` | local | 9 |
| `uStack_28` | local | 9 |
| `uStack_2c` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4515d0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x44e4f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41b950, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x41b950, 8) |
| call_arg | callee: (ram, 0x42b470, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156a4a0["thunk_FUN_0156a4a0"]
    FUN_00432cb0_caller["FUN_00432cb0"]
    FUN_00432cb0_caller --> thunk_FUN_0156a4a0
    FUN_0041ce30_caller["FUN_0041ce30"]
    FUN_0041ce30_caller --> thunk_FUN_0156a4a0
    FUN_0041d210_caller["FUN_0041d210"]
    FUN_0041d210_caller --> thunk_FUN_0156a4a0
    FUN_01570100_caller["FUN_01570100"]
    FUN_01570100_caller --> thunk_FUN_0156a4a0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> thunk_FUN_0156a4a0
    FUN_0041d0e0_caller["FUN_0041d0e0"]
    FUN_0041d0e0_caller --> thunk_FUN_0156a4a0
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> thunk_FUN_0156a4a0
    FUN_004515d0_callee["FUN_004515d0"]
    thunk_FUN_0156a4a0 -->|"call"| FUN_004515d0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_0156a4a0 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_0156a4a0 -->|"call"| None_callee
    thunk_FUN_01562000_callee["thunk_FUN_01562000"]
    thunk_FUN_0156a4a0 -->|"call"| thunk_FUN_01562000_callee
    thunk_FUN_01562000_callee["thunk_FUN_01562000"]
    thunk_FUN_0156a4a0 -->|"call"| thunk_FUN_01562000_callee
    FUN_0042b470_callee["FUN_0042b470"]
    thunk_FUN_0156a4a0 -->|"call"| FUN_0042b470_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    thunk_FUN_0156a4a0 -->|"call"| FUN_0042f5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00432cb0` | `—` | `0x432cb0` |
| `FUN_0041ce30` | `—` | `0x41ce30` |
| `FUN_0041d210` | `—` | `0x41d210` |
| `FUN_01570100` | `—` | `0x1570100` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0041d0e0` | `—` | `0x41d0e0` |
| `FUN_0041da36` | `—` | `0x41da36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004515d0` | `—` | `0x4515d0` | `0x156a552` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156a590` | No | No |  |
| `0x44e4f0` | `—` | `0x44e4f0` | `0x156a596` | No | No |  |
| `thunk_FUN_01562000` | `—` | `0x41b950` | `0x156a5b7` | No | Yes | FUN_01562000 |
| `thunk_FUN_01562000` | `—` | `0x41b950` | `0x156a5c7` | No | Yes | FUN_01562000 |
| `FUN_0042b470` | `—` | `0x42b470` | `0x156a5cd` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x156a5e9` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x432d02` | FUN_00432cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432d24` | FUN_00432cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432d5b` | FUN_00432cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cf3b` | FUN_0041ce30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d13f` | FUN_0041d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d28e` | FUN_0041d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498e09` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467c05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1570166` | FUN_01570100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fd29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e165` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e459` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e54e` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f215` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f864` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445164` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a4a0` | FUN_0156a4a0 | thunk_FUN_0156a4a0 | — | UNCONDITIONAL_JUMP | No | Yes |
