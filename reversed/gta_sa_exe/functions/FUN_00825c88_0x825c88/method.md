# Function: `FUN_00825c88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825c88` |
| **Signature** | `undefined FUN_00825c88(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x825c88\n0x825c99"]
    BB1["Block 1\n0x825c9f\n0x825ca3"]
    BB2["Block 2\n0x825ca5\n0x825ca8"]
    BB3["Block 3\n0x825d3c\n0x825d3f"]
    BB4["Block 4\n0x825d41\n0x825d47"]
    BB5["Block 5\n0x825d4b\n0x825d4f"]
    BB6["Block 6\n0x825cae\n0x825cb7"]
    BB7["Block 7\n0x825cb9\n0x825cbc"]
    BB8["Block 8\n0x825ccb\n0x825cd2"]
    BB9["Block 9\n0x825cbe\n0x825cc9"]
    BB10["Block 10\n0x825cd4\n0x825cd6"]
    BB11["Block 11\n0x825d49\n0x825d4f"]
    BB12["Block 12\n0x825cd8\n0x825ce8"]
    BB13["Block 13\n0x825cf9\n0x825d00"]
    BB14["Block 14\n0x825cea\n0x825cf7"]
    BB15["Block 15\n0x825d02\n0x825d23"]
    BB16["Block 16\n0x825d25\n0x825d27"]
    BB17["Block 17\n0x825d29\n0x825d4f"]
    BB18["Block 18\n0x825d2f\n0x825d4f"]
    BB19["Block 19\n0x825d49\n0x825d4f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825c88 | 0x825c99 | 0 | 2 |
| 1 | 0x825c9f | 0x825ca3 | 1 | 2 |
| 2 | 0x825ca5 | 0x825ca8 | 1 | 2 |
| 3 | 0x825d3c | 0x825d3f | 2 | 2 |
| 4 | 0x825d41 | 0x825d47 | 1 | 2 |
| 5 | 0x825d4b | 0x825d4f | 1 | 0 |
| 6 | 0x825cae | 0x825cb7 | 2 | 2 |
| 7 | 0x825cb9 | 0x825cbc | 1 | 2 |
| 8 | 0x825ccb | 0x825cd2 | 1 | 1 |
| 9 | 0x825cbe | 0x825cc9 | 1 | 1 |
| 10 | 0x825cd4 | 0x825cd6 | 2 | 2 |
| 11 | 0x825d49 | 0x825d4f | 1 | 0 |
| 12 | 0x825cd8 | 0x825ce8 | 2 | 2 |
| 13 | 0x825cf9 | 0x825d00 | 1 | 1 |
| 14 | 0x825cea | 0x825cf7 | 1 | 1 |
| 15 | 0x825d02 | 0x825d23 | 2 | 2 |
| 16 | 0x825d25 | 0x825d27 | 1 | 2 |
| 17 | 0x825d29 | 0x825d4f | 1 | 0 |
| 18 | 0x825d2f | 0x825d4f | 1 | 0 |
| 19 | 0x825d49 | 0x825d4f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `param_1` | param | 8 |
| `param_2` | param | 5 |
| `uStack_8` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82aae2, 8) |
| call_arg | callee: (ram, 0x82bb1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00825c88["FUN_00825c88"]
    __strnicmp_caller["__strnicmp"]
    __strnicmp_caller --> FUN_00825c88
    FUN_00825d50_caller["FUN_00825d50"]
    FUN_00825d50_caller --> FUN_00825c88
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> FUN_00825c88
    FUN_0082aae2_callee["FUN_0082aae2"]
    FUN_00825c88 -->|"call"| FUN_0082aae2_callee
    FUN_0082bb1e_callee["FUN_0082bb1e"]
    FUN_00825c88 -->|"call"| FUN_0082bb1e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__strnicmp` | `—` | `0x835ac7` |
| `FUN_00825d50` | `—` | `0x825d50` |
| `__stricmp` | `—` | `0x8229b6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x825cc1` | No | No |  |
| `FUN_0082bb1e` | `—` | `0x82bb1e` | `0x825d19` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8229f4` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822a02` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835b0f` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835b1d` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825d6a` | FUN_00825d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
