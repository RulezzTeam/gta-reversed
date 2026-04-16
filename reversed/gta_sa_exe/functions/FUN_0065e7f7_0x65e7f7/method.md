# Function: `FUN_0065e7f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65e7f7` |
| **Signature** | `undefined FUN_0065e7f7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x65e7f7\n0x65e812"]
    BB1["Block 1\n0x65e814\n0x65e816"]
    BB2["Block 2\n0x65e818\n0x65e842"]
    BB3["Block 3\n0x65e84d\n0x65e84f"]
    BB4["Block 4\n0x65e844\n0x65e84b"]
    BB5["Block 5\n0x65e850\n0x65e852"]
    BB6["Block 6\n0x65e84d\n0x65e84f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65e7f7 | 0x65e812 | 0 | 2 |
| 1 | 0x65e814 | 0x65e816 | 1 | 2 |
| 2 | 0x65e818 | 0x65e842 | 1 | 2 |
| 3 | 0x65e84d | 0x65e84f | 1 | 0 |
| 4 | 0x65e844 | 0x65e84b | 3 | 2 |
| 5 | 0x65e850 | 0x65e852 | 1 | 0 |
| 6 | 0x65e84d | 0x65e84f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4076a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065e7f7["FUN_0065e7f7"]
    FUN_0040142c_caller["FUN_0040142c"]
    FUN_0040142c_caller --> FUN_0065e7f7
    thunk_FUN_0156d7a0_callee["thunk_FUN_0156d7a0"]
    FUN_0065e7f7 -->|"call"| thunk_FUN_0156d7a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040142c` | `—` | `0x40142c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156d7a0` | `—` | `0x4076a0` | `0x65e844` | No | Yes | FUN_0156d7a0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401433` | FUN_0040142c | — | UNCONDITIONAL_CALL | Yes | Yes |
