# Function: `FUN_00761e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x761e00` |
| **Signature** | `undefined FUN_00761e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x761e00\n0x761e17"]
    BB1["Block 1\n0x761e1b\n0x761e20"]
    BB2["Block 2\n0x761e22\n0x761e34"]
    BB3["Block 3\n0x761e38\n0x761e3b"]
    BB4["Block 4\n0x761e36\n0x761e37"]
    BB5["Block 5\n0x761e19\n0x761e1a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x761e00 | 0x761e17 | 0 | 2 |
| 1 | 0x761e1b | 0x761e20 | 1 | 2 |
| 2 | 0x761e22 | 0x761e34 | 1 | 2 |
| 3 | 0x761e38 | 0x761e3b | 2 | 0 |
| 4 | 0x761e36 | 0x761e37 | 1 | 0 |
| 5 | 0x761e19 | 0x761e1a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00761e00["FUN_00761e00"]
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_00761e00 -->|"call"| FUN_007ed540_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_00761e00 -->|"call"| FUN_007ed540_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x761e0d` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x761e2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750224` | FUN_00750050 | — | DATA | No | Yes |
