# Function: `thunk_FUN_01567330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a210` |
| **Signature** | `undefined thunk_FUN_01567330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567330` @ `0x1567330` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x44a210\n0x156734d"]
    BB1["Block 1\n0x156734f\n0x1567353"]
    BB2["Block 2\n0x1567355\n0x1567355"]
    BB3["Block 3\n0x1567356\n0x156735a"]
    BB4["Block 4\n0x156735c\n0x156735e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a210 | 0x156734d | 0 | 1 |
| 1 | 0x156734f | 0x1567353 | 2 | 2 |
| 2 | 0x1567355 | 0x1567355 | 1 | 1 |
| 3 | 0x1567356 | 0x156735a | 2 | 2 |
| 4 | 0x156735c | 0x156735e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `psVar1` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4489f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567330["thunk_FUN_01567330"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01567330
    FUN_004489f0_callee["FUN_004489f0"]
    thunk_FUN_01567330 -->|"call"| FUN_004489f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004489f0` | `—` | `0x4489f0` | `0x1567338` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44bf27` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567330` | FUN_01567330 | thunk_FUN_01567330 | — | UNCONDITIONAL_JUMP | No | Yes |
