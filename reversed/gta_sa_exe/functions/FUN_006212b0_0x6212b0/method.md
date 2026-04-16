# Function: `FUN_006212b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6212b0` |
| **Signature** | `undefined FUN_006212b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6212b0\n0x6212c0"]
    BB1["Block 1\n0x6212e2\n0x6212e5"]
    BB2["Block 2\n0x6212c2\n0x6212c4"]
    BB3["Block 3\n0x6212c6\n0x6212d0"]
    BB4["Block 4\n0x6212d2\n0x6212d8"]
    BB5["Block 5\n0x6212e7\n0x6212f9"]
    BB6["Block 6\n0x6212da\n0x6212df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6212b0 | 0x6212c0 | 0 | 2 |
| 1 | 0x6212e2 | 0x6212e5 | 1 | 2 |
| 2 | 0x6212c2 | 0x6212c4 | 1 | 2 |
| 3 | 0x6212c6 | 0x6212d0 | 1 | 2 |
| 4 | 0x6212d2 | 0x6212d8 | 1 | 2 |
| 5 | 0x6212e7 | 0x6212f9 | 4 | 0 |
| 6 | 0x6212da | 0x6212df | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006212b0["FUN_006212b0"]
    None_callee[""]
    FUN_006212b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006212b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6212ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6212f3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d930` | — | — | DATA | No | Yes |
