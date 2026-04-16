# Function: `FUN_0061bac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61bac0` |
| **Signature** | `undefined FUN_0061bac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x61bac0\n0x61bac7"]
    BB1["Block 1\n0x61bac9\n0x61bacc"]
    BB2["Block 2\n0x61bacf\n0x61bad4"]
    BB3["Block 3\n0x61bad6\n0x61baed"]
    BB4["Block 4\n0x61baef\n0x61baf2"]
    BB5["Block 5\n0x61baf8\n0x61bafe"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61bac0 | 0x61bac7 | 0 | 2 |
| 1 | 0x61bac9 | 0x61bacc | 1 | 0 |
| 2 | 0x61bacf | 0x61bad4 | 1 | 2 |
| 3 | 0x61bad6 | 0x61baed | 1 | 2 |
| 4 | 0x61baef | 0x61baf2 | 1 | 1 |
| 5 | 0x61baf8 | 0x61bafe | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x61a950, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061bac0["FUN_0061bac0"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061bac0 -->|"call"| FUN_004d68b0_callee
    FUN_0061a950_callee["FUN_0061a950"]
    FUN_0061bac0 -->|"call"| FUN_0061a950_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61bae3` | No | No |  |
| `FUN_0061a950` | `—` | `0x61a950` | `0x61baf2` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a0ec` | — | — | DATA | No | Yes |
| `0x85a11c` | — | — | DATA | No | Yes |
| `0x85a150` | — | — | DATA | No | Yes |
| `0x86d544` | — | — | DATA | No | Yes |
| `0x86db8c` | — | — | DATA | No | Yes |
| `0x86dbc0` | — | — | DATA | No | Yes |
| `0x86dbf4` | — | — | DATA | No | Yes |
| `0x86dc2c` | — | — | DATA | No | Yes |
| `0x86dc68` | — | — | DATA | No | Yes |
| `0x86dca4` | — | — | DATA | No | Yes |
| `0x86dce0` | — | — | DATA | No | Yes |
| `0x86e608` | — | — | DATA | No | Yes |
| `0x86f184` | — | — | DATA | No | Yes |
| `0x86f1bc` | — | — | DATA | No | Yes |
| `0x86f478` | — | — | DATA | No | Yes |
