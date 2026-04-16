# Function: `FUN_00622320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x622320` |
| **Signature** | `undefined FUN_00622320(void)` |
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
    BB0["Block 0\n0x622320\n0x622344"]
    BB1["Block 1\n0x62234a\n0x62234a"]
    BB2["Block 2\n0x6223ed\n0x622405"]
    BB3["Block 3\n0x622407\n0x62242b"]
    BB4["Block 4\n0x622350\n0x622356"]
    BB5["Block 5\n0x6223b0\n0x6223ca"]
    BB6["Block 6\n0x6223cc\n0x6223ea"]
    BB7["Block 7\n0x622358\n0x62235e"]
    BB8["Block 8\n0x622364\n0x62237e"]
    BB9["Block 9\n0x622384\n0x6223ad"]
    BB10["Block 10\n0x622438\n0x622447"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x622320 | 0x622344 | 0 | 2 |
| 1 | 0x62234a | 0x62234a | 1 | 2 |
| 2 | 0x6223ed | 0x622405 | 1 | 2 |
| 3 | 0x622407 | 0x62242b | 1 | 0 |
| 4 | 0x622350 | 0x622356 | 1 | 2 |
| 5 | 0x6223b0 | 0x6223ca | 1 | 2 |
| 6 | 0x6223cc | 0x6223ea | 1 | 0 |
| 7 | 0x622358 | 0x62235e | 1 | 2 |
| 8 | 0x622364 | 0x62237e | 1 | 2 |
| 9 | 0x622384 | 0x6223ad | 1 | 0 |
| 10 | 0x622438 | 0x622447 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 11 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x48e0a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00622320["FUN_00622320"]
    FUN_00629570_caller["FUN_00629570"]
    FUN_00629570_caller --> FUN_00622320
    FUN_00629630_caller["FUN_00629630"]
    FUN_00629630_caller --> FUN_00622320
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00622320 -->|"call"| FUN_0061a5a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00622320 -->|"call"| FUN_00407180_callee
    thunk_FUN_01564820_callee["thunk_FUN_01564820"]
    FUN_00622320 -->|"call"| thunk_FUN_01564820_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00622320 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00622320 -->|"call"| FUN_0061a390_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00622320 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_00622320 -->|"call"| FUN_00620e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00629570` | `—` | `0x629570` |
| `FUN_00629630` | `—` | `0x629630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x622366` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x62238e` | No | No |  |
| `thunk_FUN_01564820` | `—` | `0x48e0a0` | `0x622399` | No | Yes | FUN_01564820 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6223b2` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6223ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6223ef` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x622417` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6295c5` | FUN_00629570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6295e0` | FUN_00629570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6295f7` | FUN_00629570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62960e` | FUN_00629570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629658` | FUN_00629630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629673` | FUN_00629630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629698` | FUN_00629630 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00622320 | — | READ | Yes | Yes |
