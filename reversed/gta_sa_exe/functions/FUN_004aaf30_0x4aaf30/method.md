# Function: `FUN_004aaf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaf30` |
| **Signature** | `undefined FUN_004aaf30(void)` |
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
    BB0["Block 0\n0x4aaf30\n0x4aaf47"]
    BB1["Block 1\n0x4aaf49\n0x4aaf61"]
    BB2["Block 2\n0x4aaf69\n0x4aaf6e"]
    BB3["Block 3\n0x4aaf63\n0x4aaf68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaf30 | 0x4aaf47 | 0 | 2 |
| 1 | 0x4aaf49 | 0x4aaf61 | 1 | 2 |
| 2 | 0x4aaf69 | 0x4aaf6e | 2 | 0 |
| 3 | 0x4aaf63 | 0x4aaf68 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aaad0, 8) |
| call_arg | callee: (ram, 0x4a9130, 8) |
| call_arg | callee: (ram, 0x4aa030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aaf30["FUN_004aaf30"]
    FUN_004aaf70_caller["FUN_004aaf70"]
    FUN_004aaf70_caller --> FUN_004aaf30
    FUN_004aaad0_callee["FUN_004aaad0"]
    FUN_004aaf30 -->|"call"| FUN_004aaad0_callee
    FUN_004a9130_callee["FUN_004a9130"]
    FUN_004aaf30 -->|"call"| FUN_004a9130_callee
    FUN_004aa030_callee["FUN_004aa030"]
    FUN_004aaf30 -->|"call"| FUN_004aa030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aaf70` | `—` | `0x4aaf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aaad0` | `—` | `0x4aaad0` | `0x4aaf40` | No | No |  |
| `FUN_004a9130` | `—` | `0x4a9130` | `0x4aaf53` | No | No |  |
| `FUN_004aa030` | `—` | `0x4aa030` | `0x4aaf5a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab04d` | FUN_004aaf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
