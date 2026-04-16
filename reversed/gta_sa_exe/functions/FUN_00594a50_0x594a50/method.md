# Function: `FUN_00594a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594a50` |
| **Signature** | `undefined FUN_00594a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x594a50\n0x594a7a"]
    BB1["Block 1\n0x594a80\n0x594a84"]
    BB2["Block 2\n0x594a8a\n0x594a9c"]
    BB3["Block 3\n0x594aa2\n0x594aad"]
    BB4["Block 4\n0x594ab3\n0x594abd"]
    BB5["Block 5\n0x594ac0\n0x594ac5"]
    BB6["Block 6\n0x594ac7\n0x594ace"]
    BB7["Block 7\n0x594ad0\n0x594ad5"]
    BB8["Block 8\n0x594ad7\n0x594b23"]
    BB9["Block 9\n0x594b25\n0x594b2e"]
    BB10["Block 10\n0x594b30\n0x594b38"]
    BB11["Block 11\n0x594b3c\n0x594b40"]
    BB12["Block 12\n0x594b46\n0x594b52"]
    BB13["Block 13\n0x594b58\n0x594b5b"]
    BB14["Block 14\n0x594b5d\n0x594b7b"]
    BB15["Block 15\n0x594b7e\n0x594b86"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594a50 | 0x594a7a | 0 | 1 |
| 1 | 0x594a80 | 0x594a84 | 2 | 2 |
| 2 | 0x594a8a | 0x594a9c | 1 | 2 |
| 3 | 0x594aa2 | 0x594aad | 1 | 2 |
| 4 | 0x594ab3 | 0x594abd | 1 | 1 |
| 5 | 0x594ac0 | 0x594ac5 | 2 | 2 |
| 6 | 0x594ac7 | 0x594ace | 1 | 2 |
| 7 | 0x594ad0 | 0x594ad5 | 2 | 2 |
| 8 | 0x594ad7 | 0x594b23 | 1 | 2 |
| 9 | 0x594b25 | 0x594b2e | 1 | 2 |
| 10 | 0x594b30 | 0x594b38 | 1 | 1 |
| 11 | 0x594b3c | 0x594b40 | 5 | 2 |
| 12 | 0x594b46 | 0x594b52 | 4 | 2 |
| 13 | 0x594b58 | 0x594b5b | 1 | 2 |
| 14 | 0x594b5d | 0x594b7b | 1 | 0 |
| 15 | 0x594b7e | 0x594b86 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fStack_18` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `iVar8` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `param_5` | param | 6 |
| `param_6` | param | 4 |
| `param_7` | param | 4 |
| `param_8` | param | 4 |
| `pcVar6` | local | 3 |
| `pcVar7` | local | 8 |
| `piVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_8 | float * |
| parameter | param_7 | int * |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5913e0, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00594a50["FUN_00594a50"]
    FUN_006754d0_caller["FUN_006754d0"]
    FUN_006754d0_caller --> FUN_00594a50
    FUN_005913e0_callee["FUN_005913e0"]
    FUN_00594a50 -->|"call"| FUN_005913e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006754d0` | `—` | `0x6754d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005913e0` | `—` | `0x5913e0` | `0x594a95` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x675543` | FUN_006754d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677241` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
