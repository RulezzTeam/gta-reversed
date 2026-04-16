# Function: `FUN_0070a7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a7e0` |
| **Signature** | `undefined FUN_0070a7e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x70a7e0\n0x70a7eb"]
    BB1["Block 1\n0x70a7eb\n0x70a7eb"]
    BB2["Block 2\n0x70a810\n0x70a823"]
    BB3["Block 3\n0x70a829\n0x70a831"]
    BB4["Block 4\n0x70a837\n0x70a83b"]
    BB5["Block 5\n0x70a841\n0x70a84f"]
    BB6["Block 6\n0x70a851\n0x70a853"]
    BB7["Block 7\n0x70a859\n0x70a872"]
    BB8["Block 8\n0x70a878\n0x70a885"]
    BB9["Block 9\n0x70a88b\n0x70a898"]
    BB10["Block 10\n0x70a89e\n0x70a8ab"]
    BB11["Block 11\n0x70a8b1\n0x70a8b9"]
    BB12["Block 12\n0x70a8bb\n0x70a8bb"]
    BB13["Block 13\n0x70a8be\n0x70a8e0"]
    BB14["Block 14\n0x70a8e2\n0x70a8e7"]
    BB15["Block 15\n0x70a8e9\n0x70a8e9"]
    BB16["Block 16\n0x70a8ec\n0x70a8fa"]
    BB17["Block 17\n0x70a8fc\n0x70a93c"]
    BB18["Block 18\n0x70a94f\n0x70a952"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a7e0 | 0x70a7eb | 0 | 1 |
| 1 | 0x70a7eb | 0x70a7eb | 12 | 2 |
| 2 | 0x70a810 | 0x70a823 | 1 | 2 |
| 3 | 0x70a829 | 0x70a831 | 1 | 2 |
| 4 | 0x70a837 | 0x70a83b | 1 | 2 |
| 5 | 0x70a841 | 0x70a84f | 1 | 2 |
| 6 | 0x70a851 | 0x70a853 | 1 | 2 |
| 7 | 0x70a859 | 0x70a872 | 2 | 2 |
| 8 | 0x70a878 | 0x70a885 | 1 | 2 |
| 9 | 0x70a88b | 0x70a898 | 1 | 2 |
| 10 | 0x70a89e | 0x70a8ab | 1 | 2 |
| 11 | 0x70a8b1 | 0x70a8b9 | 1 | 2 |
| 12 | 0x70a8bb | 0x70a8bb | 1 | 1 |
| 13 | 0x70a8be | 0x70a8e0 | 2 | 2 |
| 14 | 0x70a8e2 | 0x70a8e7 | 1 | 2 |
| 15 | 0x70a8e9 | 0x70a8e9 | 1 | 1 |
| 16 | 0x70a8ec | 0x70a8fa | 2 | 2 |
| 17 | 0x70a8fc | 0x70a93c | 1 | 1 |
| 18 | 0x70a94f | 0x70a952 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 1 |
| `piVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_5 | float |
| parameter | param_6 | int |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_15 | float |
| parameter | param_16 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000159, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x70a040, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070a7e0["FUN_0070a7e0"]
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_0070a7e0
    None_callee[""]
    FUN_0070a7e0 --->|"indirect"| None_callee
    FUN_0070a040_callee["FUN_0070a040"]
    FUN_0070a7e0 -->|"call"| FUN_0070a040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a960` | `—` | `0x70a960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70a862` | Yes | No |  |
| `FUN_0070a040` | `—` | `0x70a040` | `0x70a937` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70ad0d` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
