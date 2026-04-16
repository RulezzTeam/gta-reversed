# Function: `FUN_01158500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158500` |
| **Signature** | `undefined FUN_01158500(void)` |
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
    BB0["Block 0\n0x1158500\n0x1158507"]
    BB1["Block 1\n0x1158509\n0x1158510"]
    BB2["Block 2\n0x1158512\n0x115851d"]
    BB3["Block 3\n0x1158520\n0x115852b"]
    BB4["Block 4\n0x115852d\n0x115853b"]
    BB5["Block 5\n0x1158540\n0x115854a"]
    BB6["Block 6\n0x1158554\n0x1158556"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158500 | 0x1158507 | 0 | 2 |
| 1 | 0x1158509 | 0x1158510 | 1 | 2 |
| 2 | 0x1158512 | 0x115851d | 1 | 1 |
| 3 | 0x1158520 | 0x115852b | 2 | 2 |
| 4 | 0x115852d | 0x115853b | 1 | 2 |
| 5 | 0x1158540 | 0x115854a | 3 | 1 |
| 6 | 0x1158554 | 0x1158556 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `pcVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000001f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158500["FUN_01158500"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_01158500
    FUN_011572f0_caller["FUN_011572f0"]
    FUN_011572f0_caller --> FUN_01158500
    None_callee[""]
    FUN_01158500 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |
| `FUN_011572f0` | `—` | `0x11572f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000001f, 4)` | `—` | `(unique, 0x1000001f, 4)` | `0x115852e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157d1f` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157309` | FUN_011572f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1421e40` | — | FUN_01158500 | — | READ | Yes | Yes |
