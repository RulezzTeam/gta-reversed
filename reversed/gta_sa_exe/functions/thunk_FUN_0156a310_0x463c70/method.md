# Function: `thunk_FUN_0156a310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463c70` |
| **Signature** | `undefined thunk_FUN_0156a310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156a310` @ `0x156a310` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x463c70\n0x156a315"]
    BB1["Block 1\n0x156a317\n0x156a320"]
    BB2["Block 2\n0x156a32f\n0x156a332"]
    BB3["Block 3\n0x156a322\n0x156a327"]
    BB4["Block 4\n0x156a329\n0x156a32c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463c70 | 0x156a315 | 0 | 1 |
| 1 | 0x156a317 | 0x156a320 | 2 | 2 |
| 2 | 0x156a32f | 0x156a332 | 1 | 0 |
| 3 | 0x156a322 | 0x156a327 | 1 | 2 |
| 4 | 0x156a329 | 0x156a32c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498a65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156a310` | FUN_0156a310 | thunk_FUN_0156a310 | — | UNCONDITIONAL_JUMP | No | Yes |
