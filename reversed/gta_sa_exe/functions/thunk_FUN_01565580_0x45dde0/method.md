# Function: `thunk_FUN_01565580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45dde0` |
| **Signature** | `undefined thunk_FUN_01565580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565580` @ `0x1565580` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x45dde0\n0x156558e"]
    BB1["Block 1\n0x1565590\n0x1565598"]
    BB2["Block 2\n0x156559a\n0x15655a2"]
    BB3["Block 3\n0x15655a2\n0x15655a2"]
    BB4["Block 4\n0x15655a4\n0x15655a6"]
    BB5["Block 5\n0x15655a8\n0x15655af"]
    BB6["Block 6\n0x15655d8\n0x15655dd"]
    BB7["Block 7\n0x15655b1\n0x15655c1"]
    BB8["Block 8\n0x15655c3\n0x15655d0"]
    BB9["Block 9\n0x15655d2\n0x15655d7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45dde0 | 0x156558e | 0 | 1 |
| 1 | 0x1565590 | 0x1565598 | 2 | 2 |
| 2 | 0x156559a | 0x15655a2 | 1 | 1 |
| 3 | 0x15655a2 | 0x15655a2 | 2 | 2 |
| 4 | 0x15655a4 | 0x15655a6 | 1 | 2 |
| 5 | 0x15655a8 | 0x15655af | 1 | 2 |
| 6 | 0x15655d8 | 0x15655dd | 1 | 0 |
| 7 | 0x15655b1 | 0x15655c1 | 2 | 1 |
| 8 | 0x15655c3 | 0x15655d0 | 2 | 2 |
| 9 | 0x15655d2 | 0x15655d7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 3 |
| `in_EAX` | local | 7 |
| `param_1` | param | 1 |
| `pbVar3` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45c850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565580["thunk_FUN_01565580"]
    FUN_0156b3a0_caller["FUN_0156b3a0"]
    FUN_0156b3a0_caller --> thunk_FUN_01565580
    FUN_0045c850_callee["FUN_0045c850"]
    thunk_FUN_01565580 -->|"call"| FUN_0045c850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156b3a0` | `—` | `0x156b3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045c850` | `—` | `0x45c850` | `0x15655b2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156b3d5` | FUN_0156b3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b3eb` | FUN_0156b3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565580` | FUN_01565580 | thunk_FUN_01565580 | — | UNCONDITIONAL_JUMP | No | Yes |
