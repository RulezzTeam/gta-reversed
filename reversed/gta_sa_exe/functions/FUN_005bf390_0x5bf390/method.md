# Function: `FUN_005bf390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bf390` |
| **Signature** | `undefined FUN_005bf390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5bf390\n0x5bf39f"]
    BB1["Block 1\n0x5bf3aa\n0x5bf3ac"]
    BB2["Block 2\n0x5bf3a1\n0x5bf3a9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bf390 | 0x5bf39f | 0 | 2 |
| 1 | 0x5bf3aa | 0x5bf3ac | 1 | 0 |
| 2 | 0x5bf3a1 | 0x5bf3a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x619c90, 8) |
| call_arg | callee: (ram, 0x5bd600, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005bf390["FUN_005bf390"]
    FUN_00619c90_callee["FUN_00619c90"]
    FUN_005bf390 -->|"call"| FUN_00619c90_callee
    FUN_005bd600_callee["FUN_005bd600"]
    FUN_005bf390 -->|"call"| FUN_005bd600_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00619c90` | `—` | `0x619c90` | `0x5bf395` | No | No |  |
| `FUN_005bd600` | `—` | `0x5bd600` | `0x5bf3a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ec74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
