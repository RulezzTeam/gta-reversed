# Function: `FUN_005f02c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f02c0` |
| **Signature** | `undefined FUN_005f02c0(void)` |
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
    BB0["Block 0\n0x5f02c0\n0x5f0322"]
    BB1["Block 1\n0x5f0329\n0x5f0329"]
    BB2["Block 2\n0x5f0324\n0x5f0327"]
    BB3["Block 3\n0x5f032c\n0x5f033f"]
    BB4["Block 4\n0x5f0349\n0x5f034e"]
    BB5["Block 5\n0x5f0341\n0x5f0346"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f02c0 | 0x5f0322 | 0 | 2 |
| 1 | 0x5f0329 | 0x5f0329 | 1 | 1 |
| 2 | 0x5f0324 | 0x5f0327 | 1 | 1 |
| 3 | 0x5f032c | 0x5f033f | 2 | 2 |
| 4 | 0x5f0349 | 0x5f034e | 1 | 0 |
| 5 | 0x5f0341 | 0x5f0346 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f02c0["FUN_005f02c0"]
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_005f02c0
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005f02c0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005f02c0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005f02c0 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_005f02c0 -->|"call"| FUN_007edd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e65a0` | `—` | `0x5e65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5f02e4` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5f02f6` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5f02fe` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x5f0315` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7398` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
