# Function: `thunk_FUN_01569c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49aa00` |
| **Signature** | `undefined thunk_FUN_01569c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569c50` @ `0x1569c50` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x49aa00\n0x1569c85"]
    BB1["Block 1\n0x1569c87\n0x1569ca1"]
    BB2["Block 2\n0x1569ca2\n0x1569cc1"]
    BB3["Block 3\n0x1569cc3\n0x1569cc6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49aa00 | 0x1569c85 | 0 | 2 |
| 1 | 0x1569c87 | 0x1569ca1 | 1 | 1 |
| 2 | 0x1569ca2 | 0x1569cc1 | 2 | 2 |
| 3 | 0x1569cc3 | 0x1569cc6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 2 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `uStack_14` | local | 4 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x499a80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569c50["thunk_FUN_01569c50"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> thunk_FUN_01569c50
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01569c50 -->|"call"| FUN_00cb73e0_callee
    FUN_00499a80_callee["FUN_00499a80"]
    thunk_FUN_01569c50 -->|"call"| FUN_00499a80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1569c9c` | No | No |  |
| `FUN_00499a80` | `—` | `0x499a80` | `0x1569ca4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c000` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569c50` | FUN_01569c50 | thunk_FUN_01569c50 | — | UNCONDITIONAL_JUMP | No | Yes |
