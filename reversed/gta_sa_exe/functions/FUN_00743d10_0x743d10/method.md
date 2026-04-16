# Function: `FUN_00743d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743d10` |
| **Signature** | `undefined FUN_00743d10(void)` |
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
    BB0["Block 0\n0x743d10\n0x743d18"]
    BB1["Block 1\n0x743d20\n0x743d33"]
    BB2["Block 2\n0x743d40\n0x743d44"]
    BB3["Block 3\n0x743d35\n0x743d39"]
    BB4["Block 4\n0x743d3b\n0x743d3f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743d10 | 0x743d18 | 0 | 1 |
| 1 | 0x743d20 | 0x743d33 | 2 | 2 |
| 2 | 0x743d40 | 0x743d44 | 1 | 0 |
| 3 | 0x743d35 | 0x743d39 | 1 | 2 |
| 4 | 0x743d3b | 0x743d3f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00743d10["FUN_00743d10"]
    FUN_005be670_caller["FUN_005be670"]
    FUN_005be670_caller --> FUN_00743d10
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> FUN_00743d10
    __stricmp_callee["__stricmp"]
    FUN_00743d10 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005be670` | `—` | `0x5be670` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x743d29` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5be74c` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be968` | FUN_005be670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b76b` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561a40` | FUN_01561a10 | — | DATA | No | Yes |
