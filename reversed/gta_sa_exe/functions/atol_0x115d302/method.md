# Function: `_atol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d302` |
| **Signature** | `long _atol(char * _Str)` |
| **Return Type** | `long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_atol` @ `0x115d2aa` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x115d2aa\n0x115d302"]
    BB1["Block 1\n0x115d2b2\n0x115d2be"]
    BB2["Block 2\n0x115d2b1\n0x115d2b1"]
    BB3["Block 3\n0x115d2c0\n0x115d2c9"]
    BB4["Block 4\n0x115d2cb\n0x115d2ce"]
    BB5["Block 5\n0x115d2d0\n0x115d2d3"]
    BB6["Block 6\n0x115d2d4\n0x115d2d4"]
    BB7["Block 7\n0x115d2d6\n0x115d2d9"]
    BB8["Block 8\n0x115d2db\n0x115d2de"]
    BB9["Block 9\n0x115d2e5\n0x115d2e5"]
    BB10["Block 10\n0x115d2e0\n0x115d2e3"]
    BB11["Block 11\n0x115d2e8\n0x115d2eb"]
    BB12["Block 12\n0x115d2f9\n0x115d2fd"]
    BB13["Block 13\n0x115d2ff\n0x115d2ff"]
    BB14["Block 14\n0x115d301\n0x115d301"]
    BB15["Block 15\n0x115d2ed\n0x115d2f7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d2aa | 0x115d302 | 0 | 1 |
| 1 | 0x115d2b2 | 0x115d2be | 2 | 2 |
| 2 | 0x115d2b1 | 0x115d2b1 | 1 | 1 |
| 3 | 0x115d2c0 | 0x115d2c9 | 1 | 2 |
| 4 | 0x115d2cb | 0x115d2ce | 1 | 2 |
| 5 | 0x115d2d0 | 0x115d2d3 | 2 | 1 |
| 6 | 0x115d2d4 | 0x115d2d4 | 2 | 1 |
| 7 | 0x115d2d6 | 0x115d2d9 | 2 | 2 |
| 8 | 0x115d2db | 0x115d2de | 1 | 2 |
| 9 | 0x115d2e5 | 0x115d2e5 | 2 | 1 |
| 10 | 0x115d2e0 | 0x115d2e3 | 1 | 1 |
| 11 | 0x115d2e8 | 0x115d2eb | 2 | 2 |
| 12 | 0x115d2f9 | 0x115d2fd | 1 | 2 |
| 13 | 0x115d2ff | 0x115d2ff | 1 | 1 |
| 14 | 0x115d301 | 0x115d301 | 2 | 0 |
| 15 | 0x115d2ed | 0x115d2f7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 3 |
| `iVar1` | local | 6 |
| `iVar4` | local | 3 |
| `pbVar5` | local | 5 |
| `uVar2` | local | 1 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11619f7, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _atol["_atol"]
    FUN_011d22f0_caller["FUN_011d22f0"]
    FUN_011d22f0_caller --> _atol
    FUN_01088c90_caller["FUN_01088c90"]
    FUN_01088c90_caller --> _atol
    FUN_01168d50_caller["FUN_01168d50"]
    FUN_01168d50_caller --> _atol
    FUN_011d2800_caller["FUN_011d2800"]
    FUN_011d2800_caller --> _atol
    FUN_01168760_caller["FUN_01168760"]
    FUN_01168760_caller --> _atol
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> _atol
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> _atol
    FUN_01159f25_caller["FUN_01159f25"]
    FUN_01159f25_caller --> _atol
    __ismbcspace_callee["__ismbcspace"]
    _atol -->|"call"| __ismbcspace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d22f0` | `—` | `0x11d22f0` |
| `FUN_01088c90` | `—` | `0x1088c90` |
| `FUN_01168d50` | `—` | `0x1168d50` |
| `FUN_011d2800` | `—` | `0x11d2800` |
| `FUN_01168760` | `—` | `0x1168760` |
| `FUN_01168fb0` | `—` | `0x1168fb0` |
| `FUN_01137d70` | `—` | `0x1137d70` |
| `FUN_01159f25` | `—` | `0x1159f25` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ismbcspace` | `—` | `0x11619f7` | `0x115d2b6` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1138071` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138318` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11385e4` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159f3b` | FUN_01159f25 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159f89` | FUN_01159f25 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168855` | FUN_01168760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168e11` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168e9c` | FUN_01168d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11690db` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088cca` | FUN_01088c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2326` | FUN_011d22f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2379` | FUN_011d22f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2834` | FUN_011d2800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x115d2aa` | _atol | _atol | — | UNCONDITIONAL_JUMP | No | Yes |
