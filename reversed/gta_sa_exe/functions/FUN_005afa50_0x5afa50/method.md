# Function: `FUN_005afa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5afa50` |
| **Signature** | `undefined FUN_005afa50(void)` |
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
    BB0["Block 0\n0x5afa50\n0x5afa5e"]
    BB1["Block 1\n0x5afa5e\n0x5afa5e"]
    BB2["Block 2\n0x5afa64\n0x5afa72"]
    BB3["Block 3\n0x5afa85\n0x5afa8b"]
    BB4["Block 4\n0x5afa74\n0x5afa7c"]
    BB5["Block 5\n0x5afa7e\n0x5afa84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5afa50 | 0x5afa5e | 0 | 1 |
| 1 | 0x5afa5e | 0x5afa5e | 2 | 2 |
| 2 | 0x5afa64 | 0x5afa72 | 1 | 2 |
| 3 | 0x5afa85 | 0x5afa8b | 1 | 0 |
| 4 | 0x5afa74 | 0x5afa7c | 1 | 1 |
| 5 | 0x5afa7e | 0x5afa84 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `ppuVar3` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005afa50["FUN_005afa50"]
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_005afa50
    __stricmp_callee["__stricmp"]
    FUN_005afa50 -->|"call"| __stricmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b05a0` | `—` | `0x5b05a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x5afa68` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b05e6` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d0aa8` | — | FUN_005afa50 | — | READ | Yes | Yes |
