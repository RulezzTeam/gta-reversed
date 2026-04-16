# Function: `FUN_0072e220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e220` |
| **Signature** | `undefined FUN_0072e220(void)` |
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
    BB0["Block 0\n0x72e220\n0x72e22d"]
    BB1["Block 1\n0x72e230\n0x72e244"]
    BB2["Block 2\n0x72e26a\n0x72e26e"]
    BB3["Block 3\n0x72e246\n0x72e25b"]
    BB4["Block 4\n0x72e26a\n0x72e26e"]
    BB5["Block 5\n0x72e25d\n0x72e263"]
    BB6["Block 6\n0x72e265\n0x72e269"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e220 | 0x72e22d | 0 | 2 |
| 1 | 0x72e230 | 0x72e244 | 2 | 2 |
| 2 | 0x72e26a | 0x72e26e | 1 | 0 |
| 3 | 0x72e246 | 0x72e25b | 1 | 2 |
| 4 | 0x72e26a | 0x72e26e | 1 | 0 |
| 5 | 0x72e25d | 0x72e263 | 1 | 2 |
| 6 | 0x72e265 | 0x72e269 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74d190, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e220["FUN_0072e220"]
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_0072e220
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e220 -->|"call"| FUN_007ed2d0_callee
    FUN_0074d190_callee["FUN_0074d190"]
    FUN_0072e220 -->|"call"| FUN_0074d190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e620` | `—` | `0x72e620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e23a` | No | No |  |
| `FUN_0074d190` | `—` | `0x74d190` | `0x72e247` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e652` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
