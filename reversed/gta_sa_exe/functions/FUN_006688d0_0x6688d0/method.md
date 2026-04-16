# Function: `FUN_006688d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6688d0` |
| **Signature** | `undefined FUN_006688d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6688d0\n0x6688f1"]
    BB1["Block 1\n0x66898c\n0x6689a4"]
    BB2["Block 2\n0x6689aa\n0x6689d4"]
    BB3["Block 3\n0x6688f7\n0x6688fa"]
    BB4["Block 4\n0x668915\n0x668923"]
    BB5["Block 5\n0x668948\n0x66895e"]
    BB6["Block 6\n0x668960\n0x668967"]
    BB7["Block 7\n0x668925\n0x66893b"]
    BB8["Block 8\n0x66893d\n0x668946"]
    BB9["Block 9\n0x668969\n0x668989"]
    BB10["Block 10\n0x668901\n0x668912"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6688d0 | 0x6688f1 | 0 | 2 |
| 1 | 0x66898c | 0x6689a4 | 1 | 2 |
| 2 | 0x6689aa | 0x6689d4 | 1 | 0 |
| 3 | 0x6688f7 | 0x6688fa | 1 | 2 |
| 4 | 0x668915 | 0x668923 | 1 | 2 |
| 5 | 0x668948 | 0x66895e | 1 | 2 |
| 6 | 0x668960 | 0x668967 | 1 | 1 |
| 7 | 0x668925 | 0x66893b | 1 | 2 |
| 8 | 0x66893d | 0x668946 | 1 | 1 |
| 9 | 0x668969 | 0x668989 | 2 | 0 |
| 10 | 0x668901 | 0x668912 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 11 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61f3f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006688d0["FUN_006688d0"]
    FUN_0066dd70_caller["FUN_0066dd70"]
    FUN_0066dd70_caller --> FUN_006688d0
    None_callee[""]
    FUN_006688d0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006688d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006688d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061f3f0_callee["FUN_0061f3f0"]
    FUN_006688d0 -->|"call"| FUN_0061f3f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006688d0 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_006688d0 -->|"call"| FUN_00668120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066dd70` | `—` | `0x66dd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x668919` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668925` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x668948` | No | No |  |
| `FUN_0061f3f0` | `—` | `0x61f3f0` | `0x668975` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66898e` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x6689c0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66dd91` | FUN_0066dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66defe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006688d0 | — | READ | Yes | Yes |
