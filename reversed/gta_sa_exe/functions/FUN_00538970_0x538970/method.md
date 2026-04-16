# Function: `FUN_00538970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538970` |
| **Signature** | `undefined FUN_00538970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x538970\n0x538989"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538970 | 0x538989 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef size_t uint |
| parameter | param_2 | void * |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823674, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538970["FUN_00538970"]
    FUN_005d0f80_caller["FUN_005d0f80"]
    FUN_005d0f80_caller --> FUN_00538970
    FUN_004c6bd0_caller["FUN_004c6bd0"]
    FUN_004c6bd0_caller --> FUN_00538970
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_00538970
    FUN_0057c660_caller["FUN_0057c660"]
    FUN_0057c660_caller --> FUN_00538970
    FUN_005b2ad0_caller["FUN_005b2ad0"]
    FUN_005b2ad0_caller --> FUN_00538970
    FUN_0052d200_caller["FUN_0052d200"]
    FUN_0052d200_caller --> FUN_00538970
    _fwrite_callee["_fwrite"]
    FUN_00538970 -->|"call"| _fwrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0f80` | `—` | `0x5d0f80` |
| `FUN_004c6bd0` | `—` | `0x4c6bd0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_0057c660` | `—` | `0x57c660` |
| `FUN_005b2ad0` | `—` | `0x5b2ad0` |
| `FUN_0052d200` | `—` | `0x52d200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fwrite` | `—` | `0x823674` | `0x538981` | No | No |  |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2af3` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b0c` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b19` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b33` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b44` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b54` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b6d` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b7a` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2b93` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1014` | FUN_005d0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6bf6` | FUN_004c6bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c69f` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6ba` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6c7` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6d4` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6e1` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6ed` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c6f9` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c708` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c714` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c720` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c72c` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c73b` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c74a` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c75c` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c77a` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c787` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c793` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c79f` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7ab` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7b7` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7c9` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7d8` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7e7` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7f3` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c7ff` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c80e` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c820` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c82d` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c83c` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c84b` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c85a` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c869` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c87b` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c88a` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c896` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8a5` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8bb` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c8c8` | FUN_0057c660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d220` | FUN_0052d200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d237` | FUN_0052d200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c367` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c3d0` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c405` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0410` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d045f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
