# Function: `thunk_FUN_015636d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42c250` |
| **Signature** | `undefined thunk_FUN_015636d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015636d0` @ `0x15636d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x42c250\n0x15636dd"]
    BB1["Block 1\n0x15636df\n0x15636ea"]
    BB2["Block 2\n0x15636ec\n0x15636f9"]
    BB3["Block 3\n0x15636fb\n0x15636ff"]
    BB4["Block 4\n0x1563701\n0x1563709"]
    BB5["Block 5\n0x156370b\n0x156370d"]
    BB6["Block 6\n0x156370f\n0x1563711"]
    BB7["Block 7\n0x1563713\n0x1563715"]
    BB8["Block 8\n0x1563720\n0x1563724"]
    BB9["Block 9\n0x1563717\n0x1563719"]
    BB10["Block 10\n0x156371b\n0x156371f"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42c250 | 0x15636dd | 0 | 2 |
| 1 | 0x15636df | 0x15636ea | 1 | 1 |
| 2 | 0x15636ec | 0x15636f9 | 2 | 2 |
| 3 | 0x15636fb | 0x15636ff | 1 | 2 |
| 4 | 0x1563701 | 0x1563709 | 1 | 2 |
| 5 | 0x156370b | 0x156370d | 1 | 2 |
| 6 | 0x156370f | 0x1563711 | 1 | 2 |
| 7 | 0x1563713 | 0x1563715 | 1 | 2 |
| 8 | 0x1563720 | 0x1563724 | 4 | 0 |
| 9 | 0x1563717 | 0x1563719 | 3 | 2 |
| 10 | 0x156371b | 0x156371f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_EAX` | local | 7 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015636d0["thunk_FUN_015636d0"]
    FUN_0042dab0_caller["FUN_0042dab0"]
    FUN_0042dab0_caller --> thunk_FUN_015636d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042dab0` | `—` | `0x42dab0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 21 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42dc51` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42dd58` | FUN_0042dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15636d0` | FUN_015636d0 | thunk_FUN_015636d0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
