# Function: `thunk_FUN_01562390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44df60` |
| **Signature** | `undefined thunk_FUN_01562390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562390` @ `0x1562390` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x44df60\n0x156239b"]
    BB1["Block 1\n0x156239d\n0x15623c4"]
    BB2["Block 2\n0x15623c5\n0x15623c7"]
    BB3["Block 3\n0x15623c9\n0x15623cb"]
    BB4["Block 4\n0x15623cd\n0x15623d3"]
    BB5["Block 5\n0x15623d5\n0x15623d5"]
    BB6["Block 6\n0x15623d9\n0x15623dd"]
    BB7["Block 7\n0x15623df\n0x15623e5"]
    BB8["Block 8\n0x15623e9\n0x15623ea"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44df60 | 0x156239b | 0 | 2 |
| 1 | 0x156239d | 0x15623c4 | 1 | 1 |
| 2 | 0x15623c5 | 0x15623c7 | 2 | 1 |
| 3 | 0x15623c9 | 0x15623cb | 2 | 2 |
| 4 | 0x15623cd | 0x15623d3 | 1 | 2 |
| 5 | 0x15623d5 | 0x15623d5 | 2 | 1 |
| 6 | 0x15623d9 | 0x15623dd | 2 | 2 |
| 7 | 0x15623df | 0x15623e5 | 1 | 2 |
| 8 | 0x15623e9 | 0x15623ea | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 2 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `uStack_10` | local | 2 |
| `uVar1` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562390["thunk_FUN_01562390"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> thunk_FUN_01562390
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01562390 -->|"call"| FUN_00cb73e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x15623bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x596590` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562390` | FUN_01562390 | thunk_FUN_01562390 | — | UNCONDITIONAL_JUMP | No | Yes |
