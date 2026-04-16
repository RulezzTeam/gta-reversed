# Function: `FUN_006804d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6804d0` |
| **Signature** | `undefined FUN_006804d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6804d0\n0x68052d"]
    BB1["Block 1\n0x68052f\n0x680558"]
    BB2["Block 2\n0x680562\n0x680567"]
    BB3["Block 3\n0x68055a\n0x68055f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6804d0 | 0x68052d | 0 | 2 |
| 1 | 0x68052f | 0x680558 | 1 | 2 |
| 2 | 0x680562 | 0x680567 | 2 | 0 |
| 3 | 0x68055a | 0x68055f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fVar1` | local | 3 |
| `fVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x67fd30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006804d0["FUN_006804d0"]
    None_callee[""]
    FUN_006804d0 -->|"call"| None_callee
    None_callee[""]
    FUN_006804d0 -->|"call"| None_callee
    thunk_FUN_0040103c_callee["thunk_FUN_0040103c"]
    FUN_006804d0 -->|"call"| thunk_FUN_0040103c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6804db` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x68050f` | No | No |  |
| `thunk_FUN_0040103c` | `—` | `0x67fd30` | `0x68054e` | No | Yes | FUN_0040103c |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681243` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68160a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
