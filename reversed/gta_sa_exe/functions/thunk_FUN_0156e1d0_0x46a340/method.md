# Function: `thunk_FUN_0156e1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a340` |
| **Signature** | `undefined thunk_FUN_0156e1d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e1d0` @ `0x156e1d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x46a340\n0x156e1dc"]
    BB1["Block 1\n0x156e1df\n0x156e1e7"]
    BB2["Block 2\n0x156e1e9\n0x156e1f0"]
    BB3["Block 3\n0x156e1f2\n0x156e1fa"]
    BB4["Block 4\n0x156e1fc\n0x156e1fe"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a340 | 0x156e1dc | 0 | 1 |
| 1 | 0x156e1df | 0x156e1e7 | 2 | 2 |
| 2 | 0x156e1e9 | 0x156e1f0 | 1 | 1 |
| 3 | 0x156e1f2 | 0x156e1fa | 2 | 2 |
| 4 | 0x156e1fc | 0x156e1fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46e9ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e1d0` | FUN_0156e1d0 | thunk_FUN_0156e1d0 | — | UNCONDITIONAL_JUMP | No | Yes |
