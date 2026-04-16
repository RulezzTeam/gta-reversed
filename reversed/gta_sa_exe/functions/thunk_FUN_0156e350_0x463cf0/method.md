# Function: `thunk_FUN_0156e350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463cf0` |
| **Signature** | `undefined thunk_FUN_0156e350(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e350` @ `0x156e350` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x463cf0\n0x156e373"]
    BB1["Block 1\n0x156e37d\n0x156e387"]
    BB2["Block 2\n0x156e392\n0x156e392"]
    BB3["Block 3\n0x156e389\n0x156e390"]
    BB4["Block 4\n0x156e396\n0x156e396"]
    BB5["Block 5\n0x156e375\n0x156e37b"]
    BB6["Block 6\n0x156e398\n0x156e3a5"]
    BB7["Block 7\n0x156e3a7\n0x156e3a7"]
    BB8["Block 8\n0x156e3aa\n0x156e3aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463cf0 | 0x156e373 | 0 | 2 |
| 1 | 0x156e37d | 0x156e387 | 1 | 2 |
| 2 | 0x156e392 | 0x156e392 | 1 | 1 |
| 3 | 0x156e389 | 0x156e390 | 1 | 1 |
| 4 | 0x156e396 | 0x156e396 | 2 | 1 |
| 5 | 0x156e375 | 0x156e37b | 1 | 1 |
| 6 | 0x156e398 | 0x156e3a5 | 2 | 2 |
| 7 | 0x156e3a7 | 0x156e3a7 | 1 | 1 |
| 8 | 0x156e3aa | 0x156e3aa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined2 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e350["thunk_FUN_0156e350"]
    FUN_00463d50_caller["FUN_00463d50"]
    FUN_00463d50_caller --> thunk_FUN_0156e350
    FUN_00464790_caller["FUN_00464790"]
    FUN_00464790_caller --> thunk_FUN_0156e350
    FUN_00464250_caller["FUN_00464250"]
    FUN_00464250_caller --> thunk_FUN_0156e350
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00463d50` | `—` | `0x463d50` |
| `FUN_00464790` | `—` | `0x464790` |
| `FUN_00464250` | `—` | `0x464250` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464814` | FUN_00464790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464877` | FUN_00464790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464302` | FUN_00464250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46432c` | FUN_00464250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ded` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463e7d` | FUN_00463d50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e350` | FUN_0156e350 | thunk_FUN_0156e350 | — | UNCONDITIONAL_JUMP | No | Yes |
