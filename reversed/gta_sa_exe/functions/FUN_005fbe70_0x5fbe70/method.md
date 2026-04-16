# Function: `FUN_005fbe70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbe70` |
| **Signature** | `undefined FUN_005fbe70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbe70\n0x5fbe7e"]
    BB1["Block 1\n0x5fbe80\n0x5fbe89"]
    BB2["Block 2\n0x5fbe8b\n0x5fbea1"]
    BB3["Block 3\n0x5fbf20\n0x5fbf27"]
    BB4["Block 4\n0x5fbf14\n0x5fbf1b"]
    BB5["Block 5\n0x5fbefb\n0x5fbf13"]
    BB6["Block 6\n0x5fbea8\n0x5fbeb9"]
    BB7["Block 7\n0x5fbebb\n0x5fbebd"]
    BB8["Block 8\n0x5fbebf\n0x5fbecd"]
    BB9["Block 9\n0x5fbecf\n0x5fbed7"]
    BB10["Block 10\n0x5fbeea\n0x5fbefa"]
    BB11["Block 11\n0x5fbed9\n0x5fbee3"]
    BB12["Block 12\n0x5fbee6\n0x5fbee9"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbe70 | 0x5fbe7e | 0 | 2 |
| 1 | 0x5fbe80 | 0x5fbe89 | 1 | 2 |
| 2 | 0x5fbe8b | 0x5fbea1 | 1 | 5 |
| 3 | 0x5fbf20 | 0x5fbf27 | 1 | 0 |
| 4 | 0x5fbf14 | 0x5fbf1b | 1 | 0 |
| 5 | 0x5fbefb | 0x5fbf13 | 1 | 0 |
| 6 | 0x5fbea8 | 0x5fbeb9 | 1 | 2 |
| 7 | 0x5fbebb | 0x5fbebd | 1 | 2 |
| 8 | 0x5fbebf | 0x5fbecd | 1 | 2 |
| 9 | 0x5fbecf | 0x5fbed7 | 1 | 2 |
| 10 | 0x5fbeea | 0x5fbefa | 4 | 0 |
| 11 | 0x5fbed9 | 0x5fbee3 | 1 | 1 |
| 12 | 0x5fbee6 | 0x5fbee9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x601c90, 8) |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb590, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fa130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5faa50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f90a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fbe70["FUN_005fbe70"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005fbe70
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005fbe70 -->|"call"| FUN_005df8f0_callee
    FUN_00601c90_callee["FUN_00601c90"]
    FUN_005fbe70 -->|"call"| FUN_00601c90_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbe70 -->|"call"| FUN_005fa130_callee
    FUN_005fb590_callee["FUN_005fb590"]
    FUN_005fbe70 -->|"call"| FUN_005fb590_callee
    FUN_005fa130_callee["FUN_005fa130"]
    FUN_005fbe70 -->|"call"| FUN_005fa130_callee
    FUN_005faa50_callee["FUN_005faa50"]
    FUN_005fbe70 -->|"call"| FUN_005faa50_callee
    FUN_005f90a0_callee["FUN_005f90a0"]
    FUN_005fbe70 -->|"call"| FUN_005f90a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5fbeaa` | No | No |  |
| `FUN_00601c90` | `—` | `0x601c90` | `0x5fbec6` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fbede` | No | No |  |
| `FUN_005fb590` | `—` | `0x5fb590` | `0x5fbeef` | No | No |  |
| `FUN_005fa130` | `—` | `0x5fa130` | `0x5fbf08` | No | No |  |
| `FUN_005faa50` | `—` | `0x5faa50` | `0x5fbf1b` | No | No |  |
| `FUN_005f90a0` | `—` | `0x5f90a0` | `0x5fbf27` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc31e` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
