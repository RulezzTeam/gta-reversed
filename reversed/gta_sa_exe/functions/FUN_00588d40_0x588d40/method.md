# Function: `FUN_00588d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588d40` |
| **Signature** | `undefined FUN_00588d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x588d40\n0x588d47"]
    BB1["Block 1\n0x588d4d\n0x588d54"]
    BB2["Block 2\n0x588d5a\n0x588d61"]
    BB3["Block 3\n0x588d67\n0x588d6e"]
    BB4["Block 4\n0x588d74\n0x588d7c"]
    BB5["Block 5\n0x588d81\n0x588d81"]
    BB6["Block 6\n0x588d81\n0x588d81"]
    BB7["Block 7\n0x588d83\n0x588d88"]
    BB8["Block 8\n0x588d8d\n0x588d8d"]
    BB9["Block 9\n0x588d8d\n0x588d8d"]
    BB10["Block 10\n0x588d8f\n0x588d94"]
    BB11["Block 11\n0x588d99\n0x588d99"]
    BB12["Block 12\n0x588d99\n0x588d99"]
    BB13["Block 13\n0x588d9b\n0x588da2"]
    BB14["Block 14\n0x588da4\n0x588dbd"]
    BB15["Block 15\n0x588dbf\n0x588dca"]
    BB16["Block 16\n0x588dcf\n0x588dcf"]
    BB17["Block 17\n0x588dcf\n0x588dcf"]
    BB18["Block 18\n0x588dd1\n0x588e25"]
    BB19["Block 19\n0x588e29\n0x588e29"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588d40 | 0x588d47 | 0 | 2 |
| 1 | 0x588d4d | 0x588d54 | 1 | 2 |
| 2 | 0x588d5a | 0x588d61 | 1 | 2 |
| 3 | 0x588d67 | 0x588d6e | 1 | 2 |
| 4 | 0x588d74 | 0x588d7c | 1 | 1 |
| 5 | 0x588d81 | 0x588d81 | 2 | 2 |
| 6 | 0x588d81 | 0x588d81 | 1 | 1 |
| 7 | 0x588d83 | 0x588d88 | 1 | 1 |
| 8 | 0x588d8d | 0x588d8d | 2 | 2 |
| 9 | 0x588d8d | 0x588d8d | 1 | 1 |
| 10 | 0x588d8f | 0x588d94 | 1 | 1 |
| 11 | 0x588d99 | 0x588d99 | 2 | 2 |
| 12 | 0x588d99 | 0x588d99 | 1 | 1 |
| 13 | 0x588d9b | 0x588da2 | 1 | 2 |
| 14 | 0x588da4 | 0x588dbd | 1 | 2 |
| 15 | 0x588dbf | 0x588dca | 2 | 1 |
| 16 | 0x588dcf | 0x588dcf | 2 | 2 |
| 17 | 0x588dcf | 0x588dcf | 1 | 1 |
| 18 | 0x588dd1 | 0x588e25 | 1 | 1 |
| 19 | 0x588e29 | 0x588e29 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | undefined2 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x69dbd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588d40["FUN_00588d40"]
    FUN_0055b980_caller["FUN_0055b980"]
    FUN_0055b980_caller --> FUN_00588d40
    FUN_0069dbd0_callee["FUN_0069dbd0"]
    FUN_00588d40 -->|"call"| FUN_0069dbd0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00588d40 -->|"call"| FUN_00821b40_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00588d40 -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055b980` | `—` | `0x55b980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069dbd0` | `—` | `0x69dbd0` | `0x588db3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x588df5` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x588e20` | No | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0xb71670` |  | utf-8 | 25 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ba5b` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba3c` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ba93` | FUN_0055b980 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaaec0` | — | FUN_00588d40 | — | READ | Yes | Yes |
