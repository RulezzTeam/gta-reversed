# Function: `thunk_FUN_0156bbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4638d0` |
| **Signature** | `undefined thunk_FUN_0156bbb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156bbb0` @ `0x156bbb0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4638d0\n0x156bbb0"]
    BB1["Block 1\n0x156bbb2\n0x156bbb9"]
    BB2["Block 2\n0x156bbc5\n0x156bbc9"]
    BB3["Block 3\n0x156bbcb\n0x156bbd7"]
    BB4["Block 4\n0x156bbde\n0x156bbde"]
    BB5["Block 5\n0x156bbbb\n0x156bbc0"]
    BB6["Block 6\n0x156bbc2\n0x156bbc2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4638d0 | 0x156bbb0 | 0 | 1 |
| 1 | 0x156bbb2 | 0x156bbb9 | 2 | 2 |
| 2 | 0x156bbc5 | 0x156bbc9 | 1 | 2 |
| 3 | 0x156bbcb | 0x156bbd7 | 1 | 1 |
| 4 | 0x156bbde | 0x156bbde | 2 | 0 |
| 5 | 0x156bbbb | 0x156bbc0 | 1 | 2 |
| 6 | 0x156bbc2 | 0x156bbc2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d263` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156bbb0` | FUN_0156bbb0 | thunk_FUN_0156bbb0 | — | UNCONDITIONAL_JUMP | No | Yes |
