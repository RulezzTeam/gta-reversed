# Function: `FUN_00566da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566da0` |
| **Signature** | `undefined FUN_00566da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x566da0\n0x566dbe"]
    BB1["Block 1\n0x566dc4\n0x566dce"]
    BB2["Block 2\n0x566dd0\n0x566de0"]
    BB3["Block 3\n0x566de6\n0x566deb"]
    BB4["Block 4\n0x566df1\n0x566df8"]
    BB5["Block 5\n0x566dfe\n0x566e07"]
    BB6["Block 6\n0x566e0d\n0x566e16"]
    BB7["Block 7\n0x566e18\n0x566e1b"]
    BB8["Block 8\n0x566e1d\n0x566e20"]
    BB9["Block 9\n0x566e26\n0x566e36"]
    BB10["Block 10\n0x566e38\n0x566e44"]
    BB11["Block 11\n0x566e4a\n0x566e52"]
    BB12["Block 12\n0x566e54\n0x566e54"]
    BB13["Block 13\n0x566e57\n0x566e7d"]
    BB14["Block 14\n0x566e7f\n0x566e84"]
    BB15["Block 15\n0x566e86\n0x566e86"]
    BB16["Block 16\n0x566e89\n0x566eb9"]
    BB17["Block 17\n0x566ebb\n0x566ec3"]
    BB18["Block 18\n0x566ec7\n0x566ec9"]
    BB19["Block 19\n0x566ed5\n0x566eda"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566da0 | 0x566dbe | 0 | 2 |
| 1 | 0x566dc4 | 0x566dce | 1 | 1 |
| 2 | 0x566dd0 | 0x566de0 | 2 | 2 |
| 3 | 0x566de6 | 0x566deb | 1 | 2 |
| 4 | 0x566df1 | 0x566df8 | 1 | 2 |
| 5 | 0x566dfe | 0x566e07 | 1 | 2 |
| 6 | 0x566e0d | 0x566e16 | 1 | 2 |
| 7 | 0x566e18 | 0x566e1b | 1 | 2 |
| 8 | 0x566e1d | 0x566e20 | 2 | 2 |
| 9 | 0x566e26 | 0x566e36 | 2 | 2 |
| 10 | 0x566e38 | 0x566e44 | 1 | 2 |
| 11 | 0x566e4a | 0x566e52 | 2 | 2 |
| 12 | 0x566e54 | 0x566e54 | 1 | 1 |
| 13 | 0x566e57 | 0x566e7d | 2 | 2 |
| 14 | 0x566e7f | 0x566e84 | 1 | 2 |
| 15 | 0x566e86 | 0x566e86 | 1 | 1 |
| 16 | 0x566e89 | 0x566eb9 | 2 | 2 |
| 17 | 0x566ebb | 0x566ec3 | 1 | 1 |
| 18 | 0x566ec7 | 0x566ec9 | 9 | 2 |
| 19 | 0x566ed5 | 0x566eda | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_8` | local | 10 |
| `fVar1` | local | 1 |
| `iStack_4` | local | 10 |
| `iVar5` | local | 3 |
| `iVar7` | local | 3 |
| `iVar8` | local | 5 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar6` | local | 6 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00566da0["FUN_00566da0"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_00566da0
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00566da0 -->|"call"| FUN_005e0170_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_00566da0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_00566da0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x566e00` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x566e2f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x566e3c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd4ec` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
