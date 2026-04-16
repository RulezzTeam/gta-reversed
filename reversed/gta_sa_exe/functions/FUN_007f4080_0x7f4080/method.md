# Function: `FUN_007f4080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f4080` |
| **Signature** | `undefined FUN_007f4080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7f4080\n0x7f408c"]
    BB1["Block 1\n0x7f408e\n0x7f4090"]
    BB2["Block 2\n0x7f409f\n0x7f409f"]
    BB3["Block 3\n0x7f4092\n0x7f409d"]
    BB4["Block 4\n0x7f40a1\n0x7f40ac"]
    BB5["Block 5\n0x7f40ae\n0x7f40cd"]
    BB6["Block 6\n0x7f40cf\n0x7f40d2"]
    BB7["Block 7\n0x7f40d4\n0x7f40e6"]
    BB8["Block 8\n0x7f40e9\n0x7f40ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f4080 | 0x7f408c | 0 | 2 |
| 1 | 0x7f408e | 0x7f4090 | 1 | 2 |
| 2 | 0x7f409f | 0x7f409f | 2 | 1 |
| 3 | 0x7f4092 | 0x7f409d | 1 | 1 |
| 4 | 0x7f40a1 | 0x7f40ac | 2 | 2 |
| 5 | 0x7f40ae | 0x7f40cd | 1 | 2 |
| 6 | 0x7f40cf | 0x7f40d2 | 1 | 2 |
| 7 | 0x7f40d4 | 0x7f40e6 | 1 | 1 |
| 8 | 0x7f40e9 | 0x7f40ef | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_4` | local | 3 |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f4080["FUN_007f4080"]
    None_callee[""]
    FUN_007f4080 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f4080 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f40be` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f40e0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f404a` | — | — | DATA | No | Yes |
