# Function: `FUN_007652ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7652ae` |
| **Signature** | `undefined FUN_007652ae(void)` |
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
    BB0["Block 0\n0x7652ae\n0x7652c0"]
    BB1["Block 1\n0x7652c2\n0x7652c2"]
    BB2["Block 2\n0x7652c5\n0x7652e5"]
    BB3["Block 3\n0x7652e7\n0x765316"]
    BB4["Block 4\n0x765318\n0x765322"]
    BB5["Block 5\n0x765324\n0x765324"]
    BB6["Block 6\n0x765329\n0x76532d"]
    BB7["Block 7\n0x76532f\n0x765335"]
    BB8["Block 8\n0x76533a\n0x76534a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7652ae | 0x7652c0 | 0 | 2 |
| 1 | 0x7652c2 | 0x7652c2 | 1 | 1 |
| 2 | 0x7652c5 | 0x7652e5 | 2 | 2 |
| 3 | 0x7652e7 | 0x765316 | 1 | 2 |
| 4 | 0x765318 | 0x765322 | 1 | 2 |
| 5 | 0x765324 | 0x765324 | 1 | 1 |
| 6 | 0x765329 | 0x76532d | 4 | 2 |
| 7 | 0x76532f | 0x765335 | 1 | 1 |
| 8 | 0x76533a | 0x76534a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x76b89b, 8) |
| call_arg | callee: (ram, 0x76dfd1, 8) |
| call_arg | callee: (ram, 0x76faeb, 8) |
| call_arg | callee: (ram, 0x772bb1, 8) |
| call_arg | callee: (ram, 0x771f63, 8) |
| call_arg | callee: (ram, 0x76e664, 8) |
| call_arg | callee: (ram, 0x76e5fb, 8) |
| call_arg | callee: (ram, 0x76b940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007652ae["FUN_007652ae"]
    FUN_0076b89b_callee["FUN_0076b89b"]
    FUN_007652ae -->|"call"| FUN_0076b89b_callee
    FUN_0076dfd1_callee["FUN_0076dfd1"]
    FUN_007652ae -->|"call"| FUN_0076dfd1_callee
    FUN_0076faeb_callee["FUN_0076faeb"]
    FUN_007652ae -->|"call"| FUN_0076faeb_callee
    FUN_00772bb1_callee["FUN_00772bb1"]
    FUN_007652ae -->|"call"| FUN_00772bb1_callee
    FUN_00771f63_callee["FUN_00771f63"]
    FUN_007652ae -->|"call"| FUN_00771f63_callee
    FUN_0076e664_callee["FUN_0076e664"]
    FUN_007652ae -->|"call"| FUN_0076e664_callee
    FUN_0076e5fb_callee["FUN_0076e5fb"]
    FUN_007652ae -->|"call"| FUN_0076e5fb_callee
    FUN_0076b940_callee["FUN_0076b940"]
    FUN_007652ae -->|"call"| FUN_0076b940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` | `0x7652c8` | No | No |  |
| `FUN_0076dfd1` | `—` | `0x76dfd1` | `0x7652dc` | No | No |  |
| `FUN_0076faeb` | `—` | `0x76faeb` | `0x7652ed` | No | No |  |
| `FUN_00772bb1` | `—` | `0x772bb1` | `0x765302` | No | No |  |
| `FUN_00771f63` | `—` | `0x771f63` | `0x76530f` | No | No |  |
| `FUN_0076e664` | `—` | `0x76e664` | `0x76531b` | No | No |  |
| `FUN_0076e5fb` | `—` | `0x76e5fb` | `0x765335` | No | No |  |
| `FUN_0076b940` | `—` | `0x76b940` | `0x76533d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x760c66` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
