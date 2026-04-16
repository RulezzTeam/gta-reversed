# Function: `FUN_006a0064`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0064` |
| **Signature** | `undefined FUN_006a0064(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0064\n0x6a0064"]
    BB1["Block 1\n0x6a0066\n0x6a0068"]
    BB2["Block 2\n0x6a006a\n0x6a007b"]
    BB3["Block 3\n0x6a007d\n0x6a0084"]
    BB4["Block 4\n0x6a0086\n0x6a008b"]
    BB5["Block 5\n0x6a008d\n0x6a0092"]
    BB6["Block 6\n0x6a0094\n0x6a0099"]
    BB7["Block 7\n0x6a009b\n0x6a00af"]
    BB8["Block 8\n0x6a00c7\n0x6a00d5"]
    BB9["Block 9\n0x6a00da\n0x6a00da"]
    BB10["Block 10\n0x6a00da\n0x6a00da"]
    BB11["Block 11\n0x6a00dc\n0x6a00e0"]
    BB12["Block 12\n0x6a00e5\n0x6a00ea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0064 | 0x6a0064 | 0 | 2 |
| 1 | 0x6a0066 | 0x6a0068 | 1 | 2 |
| 2 | 0x6a006a | 0x6a007b | 1 | 2 |
| 3 | 0x6a007d | 0x6a0084 | 1 | 2 |
| 4 | 0x6a0086 | 0x6a008b | 1 | 2 |
| 5 | 0x6a008d | 0x6a0092 | 2 | 2 |
| 6 | 0x6a0094 | 0x6a0099 | 1 | 2 |
| 7 | 0x6a009b | 0x6a00af | 2 | 2 |
| 8 | 0x6a00c7 | 0x6a00d5 | 5 | 1 |
| 9 | 0x6a00da | 0x6a00da | 2 | 2 |
| 10 | 0x6a00da | 0x6a00da | 1 | 1 |
| 11 | 0x6a00dc | 0x6a00e0 | 1 | 1 |
| 12 | 0x6a00e5 | 0x6a00ea | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_AL` | local | 1 |
| `in_ZF` | local | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 7 |
| `puVar3` | local | 3 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0000, 8) |
| call_arg | callee: (ram, 0x6a0000, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006a0064["FUN_006a0064"]
    FUN_00403ab7_caller["FUN_00403ab7"]
    FUN_00403ab7_caller --> FUN_006a0064
    FUN_006a0000_callee["FUN_006a0000"]
    FUN_006a0064 -->|"call"| FUN_006a0000_callee
    FUN_006a0000_callee["FUN_006a0000"]
    FUN_006a0064 -->|"call"| FUN_006a0000_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_006a0064 -->|"call"| FUN_00821bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403ab7` | `—` | `0x403ab7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0000` | `—` | `0x6a0000` | `0x6a0070` | No | No |  |
| `FUN_006a0000` | `—` | `0x6a0000` | `0x6a00a4` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x6a00c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403abc` | FUN_00403ab7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x6a00bd` | FUN_006a0064 | FUN_006a0064 | — | CONDITIONAL_JUMP | No | Yes |
