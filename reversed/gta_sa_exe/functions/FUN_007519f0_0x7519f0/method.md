# Function: `FUN_007519f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7519f0` |
| **Signature** | `undefined FUN_007519f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7519f0\n0x7519fc"]
    BB1["Block 1\n0x751a26\n0x751a2e"]
    BB2["Block 2\n0x751a2e\n0x751a2e"]
    BB3["Block 3\n0x751a38\n0x751a46"]
    BB4["Block 4\n0x751a59\n0x751a61"]
    BB5["Block 5\n0x7519fe\n0x751a08"]
    BB6["Block 6\n0x751a0a\n0x751a1f"]
    BB7["Block 7\n0x751a21\n0x751a25"]
    BB8["Block 8\n0x751a52\n0x751a58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7519f0 | 0x7519fc | 0 | 2 |
| 1 | 0x751a26 | 0x751a2e | 1 | 1 |
| 2 | 0x751a2e | 0x751a2e | 2 | 2 |
| 3 | 0x751a38 | 0x751a46 | 1 | 2 |
| 4 | 0x751a59 | 0x751a61 | 1 | 0 |
| 5 | 0x7519fe | 0x751a08 | 1 | 2 |
| 6 | 0x751a0a | 0x751a1f | 1 | 2 |
| 7 | 0x751a21 | 0x751a25 | 1 | 0 |
| 8 | 0x751a52 | 0x751a58 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74fc70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007519f0["FUN_007519f0"]
    FUN_0074fc70_callee["FUN_0074fc70"]
    FUN_007519f0 -->|"call"| FUN_0074fc70_callee
    None_callee[""]
    FUN_007519f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074fc70` | `—` | `0x74fc70` | `0x751a15` | No | No |  |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x751a3f` | Yes | No |  |
