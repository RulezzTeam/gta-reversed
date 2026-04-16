# Function: `FUN_0062fd56`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fd56` |
| **Signature** | `undefined FUN_0062fd56(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x62fd56\n0x62fd71"]
    BB1["Block 1\n0x62fd77\n0x62fd77"]
    BB2["Block 2\n0x62fe5e\n0x62fe76"]
    BB3["Block 3\n0x62fe78\n0x62fe9c"]
    BB4["Block 4\n0x62fd7d\n0x62fd83"]
    BB5["Block 5\n0x62fdd6\n0x62fdea"]
    BB6["Block 6\n0x62fe27\n0x62fe3d"]
    BB7["Block 7\n0x62fe3f\n0x62fe5b"]
    BB8["Block 8\n0x62fdec\n0x62fe02"]
    BB9["Block 9\n0x62fe08\n0x62fe24"]
    BB10["Block 10\n0x62fd85\n0x62fd8b"]
    BB11["Block 11\n0x62fd91\n0x62fda9"]
    BB12["Block 12\n0x62fdaf\n0x62fdd3"]
    BB13["Block 13\n0x62fea9\n0x62feb7"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fd56 | 0x62fd71 | 0 | 2 |
| 1 | 0x62fd77 | 0x62fd77 | 1 | 2 |
| 2 | 0x62fe5e | 0x62fe76 | 1 | 2 |
| 3 | 0x62fe78 | 0x62fe9c | 1 | 0 |
| 4 | 0x62fd7d | 0x62fd83 | 1 | 2 |
| 5 | 0x62fdd6 | 0x62fdea | 1 | 2 |
| 6 | 0x62fe27 | 0x62fe3d | 1 | 2 |
| 7 | 0x62fe3f | 0x62fe5b | 1 | 0 |
| 8 | 0x62fdec | 0x62fe02 | 1 | 2 |
| 9 | 0x62fe08 | 0x62fe24 | 1 | 0 |
| 10 | 0x62fd85 | 0x62fd8b | 1 | 2 |
| 11 | 0x62fd91 | 0x62fda9 | 1 | 2 |
| 12 | 0x62fdaf | 0x62fdd3 | 1 | 0 |
| 13 | 0x62fea9 | 0x62feb7 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 14 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f1a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62fc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62fc20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63c340, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0062fd56["FUN_0062fd56"]
    FUN_00409bde_caller["FUN_00409bde"]
    FUN_00409bde_caller --> FUN_0062fd56
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0062fd56 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f1a0_callee["FUN_0062f1a0"]
    FUN_0062fd56 -->|"call"| FUN_0062f1a0_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_0062fd56 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0062fd56 -->|"call"| FUN_0061a5a0_callee
    FUN_0062fc20_callee["FUN_0062fc20"]
    FUN_0062fd56 -->|"call"| FUN_0062fc20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0062fd56 -->|"call"| FUN_0061a5a0_callee
    FUN_0062fc20_callee["FUN_0062fc20"]
    FUN_0062fd56 -->|"call"| FUN_0062fc20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0062fd56 -->|"call"| FUN_0061a5a0_callee
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_0062fd56 -->|"call"| FUN_0063c340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409bde` | `—` | `0x409bde` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62fd93` | No | No |  |
| `FUN_0062f1a0` | `—` | `0x62f1a0` | `0x62fdc0` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x62fde1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62fdec` | No | No |  |
| `FUN_0062fc20` | `—` | `0x62fc20` | `0x62fe11` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62fe27` | No | No |  |
| `FUN_0062fc20` | `—` | `0x62fc20` | `0x62fe48` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62fe60` | No | No |  |
| `FUN_0063c340` | `—` | `0x63c340` | `0x62fe89` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409be4` | FUN_00409bde | — | UNCONDITIONAL_CALL | Yes | Yes |
