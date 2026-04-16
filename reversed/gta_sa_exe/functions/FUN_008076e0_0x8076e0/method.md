# Function: `FUN_008076e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8076e0` |
| **Signature** | `undefined4 FUN_008076e0(undefined4 * param_1, int param_2, int * param_3)` |
| **Return Type** | `undefined4` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | undefined4 * | stack[4] |
| 1 | param_2 | int | stack[8] |
| 2 | param_3 | int * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x8076e0\n0x8076ec"]
    BB1["Block 1\n0x8076ee\n0x8076f0"]
    BB2["Block 2\n0x8076f4\n0x8076f6"]
    BB3["Block 3\n0x807704\n0x807710"]
    BB4["Block 4\n0x8076f8\n0x8076fe"]
    BB5["Block 5\n0x807700\n0x807703"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8076e0 | 0x8076ec | 0 | 2 |
| 1 | 0x8076ee | 0x8076f0 | 1 | 1 |
| 2 | 0x8076f4 | 0x8076f6 | 2 | 2 |
| 3 | 0x807704 | 0x807710 | 1 | 0 |
| 4 | 0x8076f8 | 0x8076fe | 1 | 2 |
| 5 | 0x807700 | 0x807703 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008076e0["FUN_008076e0"]
    FUN_0074aea0_caller["FUN_0074aea0"]
    FUN_0074aea0_caller --> FUN_008076e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074aea0` | `—` | `0x74aea0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74aeb7` | FUN_0074aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4` | — | FUN_008076e0 | — | READ | Yes | Yes |
