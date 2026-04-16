# Function: `FUN_007cf060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf060` |
| **Signature** | `undefined FUN_007cf060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf060\n0x7cf083"]
    BB1["Block 1\n0x7cf083\n0x7cf083"]
    BB2["Block 2\n0x7cf0a5\n0x7cf0ab"]
    BB3["Block 3\n0x7cf08d\n0x7cf09b"]
    BB4["Block 4\n0x7cf0ac\n0x7cf0b4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf060 | 0x7cf083 | 0 | 1 |
| 1 | 0x7cf083 | 0x7cf083 | 2 | 2 |
| 2 | 0x7cf0a5 | 0x7cf0ab | 1 | 0 |
| 3 | 0x7cf08d | 0x7cf09b | 1 | 2 |
| 4 | 0x7cf0ac | 0x7cf0b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x809540, 8) |
| call_arg | callee: (ram, 0x809530, 8) |
| call_arg | callee: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf060["FUN_007cf060"]
    FUN_00809540_callee["FUN_00809540"]
    FUN_007cf060 -->|"call"| FUN_00809540_callee
    FUN_00809530_callee["FUN_00809530"]
    FUN_007cf060 -->|"call"| FUN_00809530_callee
    None_callee[""]
    FUN_007cf060 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00809540` | `—` | `0x809540` | `0x7cf06c` | No | No |  |
| `FUN_00809530` | `—` | `0x809530` | `0x7cf077` | No | No |  |
| `(stack, 0x8, 4)` | `—` | `(stack, 0x8, 4)` | `0x7cf094` | Yes | No |  |
