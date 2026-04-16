# Function: `__CxxThrowException@8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0ed9` |
| **Signature** | `undefined __CxxThrowException@8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __CxxThrowException@8

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14b0ed9\n0x14b0eec"]
    BB1["Block 1\n0x14b0eef\n0x14b0eef"]
    BB2["Block 2\n0x14b0ef1\n0x14b0f10"]
    BB3["Block 3\n0x14b0eef\n0x14b0eef"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0ed9 | 0x14b0eec | 0 | 1 |
| 1 | 0x14b0eef | 0x14b0eef | 2 | 2 |
| 2 | 0x14b0ef1 | 0x14b0f10 | 1 | 0 |
| 3 | 0x14b0eef | 0x14b0eef | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 3 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (const, 0x78c4835e, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CxxThrowException_8["__CxxThrowException@8"]
    FID_conflict__Xran_caller["FID_conflict:_Xran"]
    FID_conflict__Xran_caller --> __CxxThrowException_8
    FUN_014b6247_caller["FUN_014b6247"]
    FUN_014b6247_caller --> __CxxThrowException_8
    FUN_014b629f_caller["FUN_014b629f"]
    FUN_014b629f_caller --> __CxxThrowException_8
    None_callee[""]
    __CxxThrowException_8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_Xran` | `—` | `0x14aac4c` |
| `FUN_014b6247` | `—` | `0x14b6247` |
| `FUN_014b629f` | `—` | `0x14b629f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x78c4835e, 4)` | `—` | `(const, 0x78c4835e, 4)` | `0x14b0f07` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aac93` | FID_conflict:_Xran | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b6281` | FUN_014b6247 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b62d9` | FUN_014b629f | — | UNCONDITIONAL_CALL | Yes | Yes |
