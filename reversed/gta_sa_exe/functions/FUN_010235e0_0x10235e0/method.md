# Function: `FUN_010235e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10235e0` |
| **Signature** | `undefined FUN_010235e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x10235e0\n0x10235ea"]
    BB1["Block 1\n0x10235f6\n0x102362a"]
    BB2["Block 2\n0x1023633\n0x1023675"]
    BB3["Block 3\n0x102367e\n0x102367e"]
    BB4["Block 4\n0x1023677\n0x102367c"]
    BB5["Block 5\n0x102362c\n0x1023631"]
    BB6["Block 6\n0x10235ec\n0x10235f1"]
    BB7["Block 7\n0x1023683\n0x1023686"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10235e0 | 0x10235ea | 0 | 2 |
| 1 | 0x10235f6 | 0x102362a | 1 | 2 |
| 2 | 0x1023633 | 0x1023675 | 1 | 2 |
| 3 | 0x102367e | 0x102367e | 1 | 1 |
| 4 | 0x1023677 | 0x102367c | 1 | 1 |
| 5 | 0x102362c | 0x1023631 | 1 | 1 |
| 6 | 0x10235ec | 0x10235f1 | 1 | 1 |
| 7 | 0x1023683 | 0x1023686 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_Str` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar2` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10212a0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x116a2d0, 8) |
| call_arg | callee: (ram, 0x1023060, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010235e0["FUN_010235e0"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_010235e0
    FUN_010212a0_callee["FUN_010212a0"]
    FUN_010235e0 -->|"call"| FUN_010212a0_callee
    _strlen_callee["_strlen"]
    FUN_010235e0 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_010235e0 -->|"call"| operator_new_callee
    FUN_0116a2d0_callee["FUN_0116a2d0"]
    FUN_010235e0 -->|"call"| FUN_0116a2d0_callee
    FUN_01023060_callee["FUN_01023060"]
    FUN_010235e0 -->|"call"| FUN_01023060_callee
    _free_callee["_free"]
    FUN_010235e0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` | `0x10235f8` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1023607` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1023615` | No | Yes | operator_new |
| `FUN_0116a2d0` | `—` | `0x116a2d0` | `0x1023644` | No | No |  |
| `FUN_01023060` | `—` | `0x1023060` | `0x1023654` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1023669` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1022180` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
