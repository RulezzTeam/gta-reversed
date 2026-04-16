# Function: `thunk_FUN_0156d300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41be60` |
| **Signature** | `undefined thunk_FUN_0156d300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d300` @ `0x156d300` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41be60\n0x156d308"]
    BB1["Block 1\n0x156d310\n0x156d315"]
    BB2["Block 2\n0x156d30a\n0x156d30f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41be60 | 0x156d308 | 0 | 2 |
| 1 | 0x156d310 | 0x156d315 | 1 | 0 |
| 2 | 0x156d30a | 0x156d30f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d300["thunk_FUN_0156d300"]
    FUN_00624a40_caller["FUN_00624a40"]
    FUN_00624a40_caller --> thunk_FUN_0156d300
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> thunk_FUN_0156d300
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> thunk_FUN_0156d300
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> thunk_FUN_0156d300
    FUN_0041c076_caller["FUN_0041c076"]
    FUN_0041c076_caller --> thunk_FUN_0156d300
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> thunk_FUN_0156d300
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> thunk_FUN_0156d300
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> thunk_FUN_0156d300
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> thunk_FUN_0156d300
    FUN_0041da36_caller["FUN_0041da36"]
    FUN_0041da36_caller --> thunk_FUN_0156d300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624a40` | `—` | `0x624a40` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_0041c076` | `—` | `0x41c076` |
| `FUN_004564f6` | `—` | `0x4564f6` |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0041da36` | `—` | `0x41da36` |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51eeea` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f107` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532089` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624ab8` | FUN_00624a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499b77` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499dc1` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499f29` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a038` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a188` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a48c` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a705` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c11a` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c2d3` | FUN_0041c076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d6c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f899` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f9f7` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ecd8` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f333` | FUN_0041da36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431d00` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43b195` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45666d` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456685` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd858` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd92b` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d300` | FUN_0156d300 | thunk_FUN_0156d300 | — | UNCONDITIONAL_JUMP | No | Yes |
