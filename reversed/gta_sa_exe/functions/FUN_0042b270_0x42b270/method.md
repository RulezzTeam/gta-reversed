# Function: `FUN_0042b270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b270` |
| **Signature** | `undefined FUN_0042b270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x42b270\n0x42b282"]
    BB1["Block 1\n0x42b284\n0x42b286"]
    BB2["Block 2\n0x42b28c\n0x42b2ac"]
    BB3["Block 3\n0x42b2b2\n0x42b2be"]
    BB4["Block 4\n0x42b2c0\n0x42b2c0"]
    BB5["Block 5\n0x42b2c3\n0x42b2cb"]
    BB6["Block 6\n0x42b2cd\n0x42b2cd"]
    BB7["Block 7\n0x42b2d0\n0x42b303"]
    BB8["Block 8\n0x42b309\n0x42b30e"]
    BB9["Block 9\n0x42b310\n0x42b310"]
    BB10["Block 10\n0x42b313\n0x42b335"]
    BB11["Block 11\n0x42b337\n0x42b337"]
    BB12["Block 12\n0x42b33a\n0x42b33f"]
    BB13["Block 13\n0x42b341\n0x42b341"]
    BB14["Block 14\n0x42b344\n0x42b35e"]
    BB15["Block 15\n0x42b364\n0x42b3a2"]
    BB16["Block 16\n0x42b3a4\n0x42b3a4"]
    BB17["Block 17\n0x42b3a7\n0x42b3df"]
    BB18["Block 18\n0x42b3e1\n0x42b413"]
    BB19["Block 19\n0x42b417\n0x42b460"]
    BB20["Block 20\n0x42b463\n0x42b469"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42b270 | 0x42b282 | 0 | 2 |
| 1 | 0x42b284 | 0x42b286 | 1 | 2 |
| 2 | 0x42b28c | 0x42b2ac | 2 | 2 |
| 3 | 0x42b2b2 | 0x42b2be | 1 | 2 |
| 4 | 0x42b2c0 | 0x42b2c0 | 1 | 1 |
| 5 | 0x42b2c3 | 0x42b2cb | 2 | 2 |
| 6 | 0x42b2cd | 0x42b2cd | 1 | 1 |
| 7 | 0x42b2d0 | 0x42b303 | 2 | 2 |
| 8 | 0x42b309 | 0x42b30e | 1 | 2 |
| 9 | 0x42b310 | 0x42b310 | 1 | 1 |
| 10 | 0x42b313 | 0x42b335 | 2 | 2 |
| 11 | 0x42b337 | 0x42b337 | 1 | 1 |
| 12 | 0x42b33a | 0x42b33f | 2 | 2 |
| 13 | 0x42b341 | 0x42b341 | 1 | 1 |
| 14 | 0x42b344 | 0x42b35e | 2 | 2 |
| 15 | 0x42b364 | 0x42b3a2 | 1 | 2 |
| 16 | 0x42b3a4 | 0x42b3a4 | 1 | 1 |
| 17 | 0x42b3a7 | 0x42b3df | 2 | 2 |
| 18 | 0x42b3e1 | 0x42b413 | 1 | 1 |
| 19 | 0x42b417 | 0x42b460 | 2 | 1 |
| 20 | 0x42b463 | 0x42b469 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_28` | local | 3 |
| `fStack_30` | local | 3 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar3` | local | 3 |
| `fVar9` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 4 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 4 |
| `pfVar5` | local | 9 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x412970, 8) |
| call_arg | callee: (ram, 0x737c80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0042b270["FUN_0042b270"]
    FUN_0042f3c0_caller["FUN_0042f3c0"]
    FUN_0042f3c0_caller --> FUN_0042b270
    FUN_00412970_callee["FUN_00412970"]
    FUN_0042b270 -->|"call"| FUN_00412970_callee
    FUN_00737c80_callee["FUN_00737c80"]
    FUN_0042b270 -->|"call"| FUN_00737c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042f3c0` | `—` | `0x42f3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00412970` | `—` | `0x412970` | `0x42b34b` | No | No |  |
| `FUN_00737c80` | `—` | `0x737c80` | `0x42b45b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42f588` | FUN_0042f3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
