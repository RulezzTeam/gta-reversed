# Function: `FID_conflict:_wprintf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821982` |
| **Signature** | `int FID_conflict:_wprintf(char * _Format, ...)` |
| **Return Type** | `int` |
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
 _printf
 _wprintf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Format | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x821982\n0x8219d7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821982 | 0x8219d7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Flag` | local | 1 |
| `_Format` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Format | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823fd1, 8) |
| call_arg | callee: (ram, 0x827dec, 8) |
| call_arg | callee: (ram, 0x827f4b, 8) |
| call_arg | callee: (ram, 0x827e74, 8) |
| call_arg | callee: (ram, 0x8219dd, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__wprintf["FID_conflict:_wprintf"]
    FUN_005f0140_caller["FUN_005f0140"]
    FUN_005f0140_caller --> FID_conflict__wprintf
    FUN_007043d0_caller["FUN_007043d0"]
    FUN_007043d0_caller --> FID_conflict__wprintf
    FUN_007229c0_caller["FUN_007229c0"]
    FUN_007229c0_caller --> FID_conflict__wprintf
    FUN_00532310_caller["FUN_00532310"]
    FUN_00532310_caller --> FID_conflict__wprintf
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FID_conflict__wprintf
    FUN_00532350_caller["FUN_00532350"]
    FUN_00532350_caller --> FID_conflict__wprintf
    FUN_005b9690_caller["FUN_005b9690"]
    FUN_005b9690_caller --> FID_conflict__wprintf
    FUN_005519f0_caller["FUN_005519f0"]
    FUN_005519f0_caller --> FID_conflict__wprintf
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FID_conflict__wprintf
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FID_conflict__wprintf
    FUN_00745920_caller["FUN_00745920"]
    FUN_00745920_caller --> FID_conflict__wprintf
    FUN_004068f0_caller["FUN_004068f0"]
    FUN_004068f0_caller --> FID_conflict__wprintf
    FUN_00569750_caller["FUN_00569750"]
    FUN_00569750_caller --> FID_conflict__wprintf
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FID_conflict__wprintf
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FID_conflict__wprintf
    FUN_00551950_caller["FUN_00551950"]
    FUN_00551950_caller --> FID_conflict__wprintf
    __lock_file2_callee["__lock_file2"]
    FID_conflict__wprintf -->|"call"| __lock_file2_callee
    __stbuf_callee["__stbuf"]
    FID_conflict__wprintf -->|"call"| __stbuf_callee
    FUN_00827f4b_callee["FUN_00827f4b"]
    FID_conflict__wprintf -->|"call"| FUN_00827f4b_callee
    __ftbuf_callee["__ftbuf"]
    FID_conflict__wprintf -->|"call"| __ftbuf_callee
    FUN_008219dd_callee["FUN_008219dd"]
    FID_conflict__wprintf -->|"call"| FUN_008219dd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f0140` | `—` | `0x5f0140` |
| `FUN_007043d0` | `—` | `0x7043d0` |
| `FUN_007229c0` | `—` | `0x7229c0` |
| `FUN_00532310` | `—` | `0x532310` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_00532350` | `—` | `0x532350` |
| `FUN_005b9690` | `—` | `0x5b9690` |
| `FUN_005519f0` | `—` | `0x5519f0` |
| `FUN_0045a610` | `—` | `0x45a610` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_00745920` | `—` | `0x745920` |
| `FUN_004068f0` | `—` | `0x4068f0` |
| `FUN_00569750` | `—` | `0x569750` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_00562c90` | `—` | `0x562c90` |
| `FUN_00551950` | `—` | `0x551950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock_file2` | `—` | `0x823fd1` | `0x821996` | No | No |  |
| `__stbuf` | `—` | `0x827dec` | `0x8219a2` | No | No |  |
| `FUN_00827f4b` | `—` | `0x827f4b` | `0x8219b2` | No | No |  |
| `__ftbuf` | `—` | `0x827e74` | `0x8219be` | No | No |  |
| `FUN_008219dd` | `—` | `0x8219dd` | `0x8219ca` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5519f8` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551e58` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5519d2` | FUN_00551950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5519e5` | FUN_00551950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5323db` | FUN_00532350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b97c9` | FUN_005b9690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5697c0` | FUN_00569750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532341` | FUN_00532310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f015b` | FUN_005f0140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406989` | FUN_004068f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40699f` | FUN_004068f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4069d9` | FUN_004068f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7044bc` | FUN_007043d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ccc6` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d1fe` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d4f6` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745997` | FUN_00745920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562e84` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562e9c` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642025` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b59cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a6ae` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722c1b` | FUN_007229c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508fa9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509126` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
