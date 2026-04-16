# Function: `FUN_01561650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1561650` |
| **Signature** | `undefined FUN_01561650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1561650\n0x1561662"]
    BB1["Block 1\n0x1561664\n0x156167c"]
    BB2["Block 2\n0x156167e\n0x156167e"]
    BB3["Block 3\n0x1561680\n0x1561681"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1561650 | 0x1561662 | 0 | 2 |
| 1 | 0x1561664 | 0x156167c | 1 | 2 |
| 2 | 0x156167e | 0x156167e | 2 | 1 |
| 3 | 0x1561680 | 0x1561681 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46aa30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01561650["FUN_01561650"]
    thunk_FUN_01569100_callee["thunk_FUN_01569100"]
    FUN_01561650 -->|"call"| thunk_FUN_01569100_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01569100` | `—` | `0x46aa30` | `0x156165a` | No | Yes | FUN_01569100 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ab20` | thunk_FUN_01561650 | — | UNCONDITIONAL_JUMP | No | Yes |
