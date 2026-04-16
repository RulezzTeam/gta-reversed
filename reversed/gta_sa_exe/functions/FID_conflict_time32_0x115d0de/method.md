# Function: `FID_conflict:__time32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d0de` |
| **Signature** | `__time32_t FID_conflict:__time32(__time32_t * _Time)` |
| **Return Type** | `typedef __time32_t long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 __time32
 _time

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Time | __time32_t * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x115d0de\n0x115d111"]
    BB1["Block 1\n0x115d113\n0x115d113"]
    BB2["Block 2\n0x115d115\n0x115d116"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d0de | 0x115d111 | 0 | 2 |
| 1 | 0x115d113 | 0x115d113 | 1 | 1 |
| 2 | 0x115d115 | 0x115d116 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Time` | param | 1 |
| `_Var1` | local | 1 |
| `iStack_8` | local | 1 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Time | __time32_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577ba, 4) |
| call_arg | callee: (ram, 0x1161450, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict___time32["FID_conflict:__time32"]
    FUN_01133770_caller["FUN_01133770"]
    FUN_01133770_caller --> FID_conflict___time32
    FUN_00e3c580_caller["FUN_00e3c580"]
    FUN_00e3c580_caller --> FID_conflict___time32
    FUN_01170e8c_caller["FUN_01170e8c"]
    FUN_01170e8c_caller --> FID_conflict___time32
    FUN_012a5280_caller["FUN_012a5280"]
    FUN_012a5280_caller --> FID_conflict___time32
    FUN_01134c40_caller["FUN_01134c40"]
    FUN_01134c40_caller --> FID_conflict___time32
    None_callee[""]
    FID_conflict___time32 --->|"indirect"| None_callee
    __aulldiv_callee["__aulldiv"]
    FID_conflict___time32 -->|"call"| __aulldiv_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01133770` | `—` | `0x1133770` |
| `FUN_00e3c580` | `—` | `0xe3c580` |
| `FUN_01170e8c` | `—` | `0x1170e8c` |
| `FUN_012a5280` | `—` | `0x12a5280` |
| `FUN_01134c40` | `—` | `0x1134c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577ba, 4)` | `—` | `(ram, 0x15577ba, 4)` | `0x115d0e7` | Yes | No |  |
| `__aulldiv` | `—` | `0x1161450` | `0x115d107` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c594` | FUN_00e3c580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1134c64` | FUN_01134c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1133954` | FUN_01133770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a528e` | FUN_012a5280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1170ea8` | FUN_01170e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
