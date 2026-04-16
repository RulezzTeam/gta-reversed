# Function: `FUN_00571ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571ad0` |
| **Signature** | `undefined FUN_00571ad0(void)` |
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
    BB0["Block 0\n0x571ad0\n0x571ade"]
    BB1["Block 1\n0x571ae0\n0x571aee"]
    BB2["Block 2\n0x571af3\n0x571aff"]
    BB3["Block 3\n0x571b66\n0x571b66"]
    BB4["Block 4\n0x571b01\n0x571b1b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571ad0 | 0x571ade | 0 | 2 |
| 1 | 0x571ae0 | 0x571aee | 1 | 1 |
| 2 | 0x571af3 | 0x571aff | 2 | 2 |
| 3 | 0x571b66 | 0x571b66 | 1 | 0 |
| 4 | 0x571b01 | 0x571b1b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x571a40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x571a40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x403768, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571ad0["FUN_00571ad0"]
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_00571ad0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_00571ad0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00571ad0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00571ad0 -->|"call"| FUN_0056e0d0_callee
    FUN_00571a40_callee["FUN_00571a40"]
    FUN_00571ad0 -->|"call"| FUN_00571a40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00571ad0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00571ad0 -->|"call"| FUN_0056e210_callee
    FUN_00571a40_callee["FUN_00571a40"]
    FUN_00571ad0 -->|"call"| FUN_00571a40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00571ad0 -->|"call"| FUN_0056e210_callee
    FUN_00403768_callee["FUN_00403768"]
    FUN_00571ad0 -->|"call"| FUN_00403768_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x571ad4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x571ae4` | No | No |  |
| `FUN_00571a40` | `—` | `0x571a40` | `0x571aee` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x571af5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x571b04` | No | No |  |
| `FUN_00571a40` | `—` | `0x571a40` | `0x571b0e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x571b15` | No | No |  |
| `FUN_00403768` | `—` | `0x403768` | `0x571b1b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x443082` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422fe` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443419` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4436b7` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
