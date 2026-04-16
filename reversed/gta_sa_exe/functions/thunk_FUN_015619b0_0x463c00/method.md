# Function: `thunk_FUN_015619b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x463c00` |
| **Signature** | `undefined thunk_FUN_015619b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015619b0` @ `0x15619b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x463c00\n0x15619b5"]
    BB1["Block 1\n0x15619b7\n0x15619c0"]
    BB2["Block 2\n0x15619cf\n0x15619df"]
    BB3["Block 3\n0x15619c2\n0x15619c7"]
    BB4["Block 4\n0x15619c9\n0x15619cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x463c00 | 0x15619b5 | 0 | 1 |
| 1 | 0x15619b7 | 0x15619c0 | 2 | 2 |
| 2 | 0x15619cf | 0x15619df | 1 | 0 |
| 3 | 0x15619c2 | 0x15619c7 | 1 | 2 |
| 4 | 0x15619c9 | 0x15619cc | 1 | 0 |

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
| `0x48517a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15619b0` | FUN_015619b0 | thunk_FUN_015619b0 | — | UNCONDITIONAL_JUMP | No | Yes |
