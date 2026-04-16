# Function: `FUN_0064b020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64b020` |
| **Signature** | `undefined FUN_0064b020(void)` |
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
    BB0["Block 0\n0x64b020\n0x64b029"]
    BB1["Block 1\n0x64b078\n0x64b07c"]
    BB2["Block 2\n0x64b02b\n0x64b030"]
    BB3["Block 3\n0x64b032\n0x64b032"]
    BB4["Block 4\n0x64b039\n0x64b03e"]
    BB5["Block 5\n0x64b040\n0x64b06e"]
    BB6["Block 6\n0x64b071\n0x64b075"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64b020 | 0x64b029 | 0 | 2 |
| 1 | 0x64b078 | 0x64b07c | 1 | 0 |
| 2 | 0x64b02b | 0x64b030 | 1 | 2 |
| 3 | 0x64b032 | 0x64b032 | 1 | 1 |
| 4 | 0x64b039 | 0x64b03e | 2 | 2 |
| 5 | 0x64b040 | 0x64b06e | 1 | 1 |
| 6 | 0x64b071 | 0x64b075 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x646600, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064b020["FUN_0064b020"]
    FUN_00646600_callee["FUN_00646600"]
    FUN_0064b020 -->|"call"| FUN_00646600_callee
    None_callee[""]
    FUN_0064b020 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00646600` | `—` | `0x646600` | `0x64b04c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x64b06e` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ed44` | — | — | DATA | No | Yes |
| `0x63a815` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64119c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
