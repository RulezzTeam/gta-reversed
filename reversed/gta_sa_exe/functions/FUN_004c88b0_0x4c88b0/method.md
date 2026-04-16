# Function: `FUN_004c88b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c88b0` |
| **Signature** | `undefined FUN_004c88b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c88b0\n0x4c88c1"]
    BB1["Block 1\n0x4c88c3\n0x4c88cd"]
    BB2["Block 2\n0x4c88cf\n0x4c88cf"]
    BB3["Block 3\n0x4c88d5\n0x4c88e5"]
    BB4["Block 4\n0x4c88e8\n0x4c88eb"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c88b0 | 0x4c88c1 | 0 | 2 |
| 1 | 0x4c88c3 | 0x4c88cd | 1 | 2 |
| 2 | 0x4c88cf | 0x4c88cf | 1 | 1 |
| 3 | 0x4c88d5 | 0x4c88e5 | 2 | 1 |
| 4 | 0x4c88e8 | 0x4c88eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x812140, 8) |
| call_arg | callee: (ram, 0x812680, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c88b0["FUN_004c88b0"]
    FUN_00812140_callee["FUN_00812140"]
    FUN_004c88b0 -->|"call"| FUN_00812140_callee
    FUN_00812680_callee["FUN_00812680"]
    FUN_004c88b0 -->|"call"| FUN_00812680_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00812140` | `—` | `0x812140` | `0x4c88b6` | No | No |  |
| `FUN_00812680` | `—` | `0x812680` | `0x4c88e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c943d` | — | — | DATA | No | Yes |
