# Function: `FUN_004dbdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbdf0` |
| **Signature** | `undefined FUN_004dbdf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbdf0\n0x4dbe03"]
    BB1["Block 1\n0x4dbe05\n0x4dbe0b"]
    BB2["Block 2\n0x4dbe0d\n0x4dbe16"]
    BB3["Block 3\n0x4dbe18\n0x4dbe2a"]
    BB4["Block 4\n0x4dbe2e\n0x4dbe3f"]
    BB5["Block 5\n0x4dbe44\n0x4dbe45"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbdf0 | 0x4dbe03 | 0 | 2 |
| 1 | 0x4dbe05 | 0x4dbe0b | 1 | 2 |
| 2 | 0x4dbe0d | 0x4dbe16 | 1 | 2 |
| 3 | 0x4dbe18 | 0x4dbe2a | 1 | 1 |
| 4 | 0x4dbe2e | 0x4dbe3f | 3 | 1 |
| 5 | 0x4dbe44 | 0x4dbe45 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4db7c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbdf0["FUN_004dbdf0"]
    FUN_00506ec0_caller["FUN_00506ec0"]
    FUN_00506ec0_caller --> FUN_004dbdf0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dbdf0 -->|"call"| FUN_004d88c0_callee
    FUN_004db7c0_callee["FUN_004db7c0"]
    FUN_004dbdf0 -->|"call"| FUN_004db7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506ec0` | `—` | `0x506ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dbdfc` | No | No |  |
| `FUN_004db7c0` | `—` | `0x4db7c0` | `0x4dbe3f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506ec6` | FUN_00506ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
