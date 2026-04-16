# Function: `FUN_0115b560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b560` |
| **Signature** | `undefined FUN_0115b560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x115b560\n0x115b56f"]
    BB1["Block 1\n0x115b5e0\n0x115b5e5"]
    BB2["Block 2\n0x115b571\n0x115b576"]
    BB3["Block 3\n0x115b578\n0x115b585"]
    BB4["Block 4\n0x115b585\n0x115b585"]
    BB5["Block 5\n0x115b589\n0x115b589"]
    BB6["Block 6\n0x115b598\n0x115b59d"]
    BB7["Block 7\n0x115b58b\n0x115b58d"]
    BB8["Block 8\n0x115b59e\n0x115b5a5"]
    BB9["Block 9\n0x115b5aa\n0x115b5af"]
    BB10["Block 10\n0x115b5d9\n0x115b5df"]
    BB11["Block 11\n0x115b5b1\n0x115b5b8"]
    BB12["Block 12\n0x115b5ba\n0x115b5bf"]
    BB13["Block 13\n0x115b5d9\n0x115b5df"]
    BB14["Block 14\n0x115b5c1\n0x115b5c9"]
    BB15["Block 15\n0x115cf16\n0x115cf16"]
    BB16["Block 16\n0x115cf2d\n0x115cf36"]
    BB17["Block 17\n0x115cf38\n0x115cf5c"]
    BB18["Block 18\n0x115cf5e\n0x115cf63"]
    BB19["Block 19\n0x115cf65\n0x115cf6a"]
    BB20["Block 20\n0x115cf76\n0x115cf79"]
    BB21["Block 21\n0x115cf6c\n0x115cf72"]
    BB22["Block 22\n0x115cf76\n0x115cf79"]
    BB23["Block 23\n0x115cf7a\n0x115cf7f"]
    BB24["Block 24\n0x115cfb7\n0x115cfbd"]
    BB25["Block 25\n0x115cf81\n0x115cf83"]
    BB26["Block 26\n0x115cf76\n0x115cf79"]
    BB27["Block 27\n0x115cf85\n0x115cf87"]
    BB28["Block 28\n0x115cfb0\n0x115cfb6"]
    BB29["Block 29\n0x115cf89\n0x115cf8b"]
    BB30["Block 30\n0x115cf76\n0x115cf79"]
    BB31["Block 31\n0x115cf8d\n0x115cf92"]
    BB32["Block 32\n0x115cfa9\n0x115cfaf"]
    BB33["Block 33\n0x115cf94\n0x115cf96"]
    BB34["Block 34\n0x115cf76\n0x115cf79"]
    BB35["Block 35\n0x115cf98\n0x115cf9a"]
    BB36["Block 36\n0x115cfa2\n0x115cfa8"]
    BB37["Block 37\n0x115cf9c\n0x115cf9e"]
    BB38["Block 38\n0x115cf76\n0x115cf79"]
    BB39["Block 39\n0x115cf18\n0x115cf1f"]
    BB40["Block 40\n0x115cef0\n0x115cef4"]
    BB41["Block 41\n0x115cf21\n0x115cf23"]
    BB42["Block 42\n0x115cf76\n0x115cf79"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB39
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB17
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB42
    BB21 -->|"branch false"| BB17
    BB21 -->|"branch true"| BB42
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB42
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB42
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB42
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB17
    BB37 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB15
    BB41 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b560 | 0x115b56f | 0 | 2 |
| 1 | 0x115b5e0 | 0x115b5e5 | 1 | 0 |
| 2 | 0x115b571 | 0x115b576 | 1 | 2 |
| 3 | 0x115b578 | 0x115b585 | 3 | 1 |
| 4 | 0x115b585 | 0x115b585 | 3 | 2 |
| 5 | 0x115b589 | 0x115b589 | 1 | 2 |
| 6 | 0x115b598 | 0x115b59d | 1 | 0 |
| 7 | 0x115b58b | 0x115b58d | 1 | 1 |
| 8 | 0x115b59e | 0x115b5a5 | 1 | 2 |
| 9 | 0x115b5aa | 0x115b5af | 2 | 2 |
| 10 | 0x115b5d9 | 0x115b5df | 1 | 0 |
| 11 | 0x115b5b1 | 0x115b5b8 | 1 | 2 |
| 12 | 0x115b5ba | 0x115b5bf | 1 | 2 |
| 13 | 0x115b5d9 | 0x115b5df | 1 | 0 |
| 14 | 0x115b5c1 | 0x115b5c9 | 1 | 2 |
| 15 | 0x115cf16 | 0x115cf16 | 2 | 2 |
| 16 | 0x115cf2d | 0x115cf36 | 1 | 1 |
| 17 | 0x115cf38 | 0x115cf5c | 4 | 2 |
| 18 | 0x115cf5e | 0x115cf63 | 1 | 2 |
| 19 | 0x115cf65 | 0x115cf6a | 1 | 2 |
| 20 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 21 | 0x115cf6c | 0x115cf72 | 1 | 2 |
| 22 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 23 | 0x115cf7a | 0x115cf7f | 1 | 2 |
| 24 | 0x115cfb7 | 0x115cfbd | 1 | 0 |
| 25 | 0x115cf81 | 0x115cf83 | 1 | 2 |
| 26 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 27 | 0x115cf85 | 0x115cf87 | 1 | 2 |
| 28 | 0x115cfb0 | 0x115cfb6 | 1 | 0 |
| 29 | 0x115cf89 | 0x115cf8b | 1 | 2 |
| 30 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 31 | 0x115cf8d | 0x115cf92 | 1 | 2 |
| 32 | 0x115cfa9 | 0x115cfaf | 1 | 0 |
| 33 | 0x115cf94 | 0x115cf96 | 1 | 2 |
| 34 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 35 | 0x115cf98 | 0x115cf9a | 1 | 2 |
| 36 | 0x115cfa2 | 0x115cfa8 | 1 | 0 |
| 37 | 0x115cf9c | 0x115cf9e | 1 | 2 |
| 38 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 39 | 0x115cf18 | 0x115cf1f | 1 | 2 |
| 40 | 0x115cef0 | 0x115cef4 | 1 | 0 |
| 41 | 0x115cf21 | 0x115cf23 | 1 | 2 |
| 42 | 0x115cf76 | 0x115cf79 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar6` | local | 7 |
| `param_1` | param | 15 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar8` | local | 3 |
| `puVar10` | local | 2 |
| `puVar4` | local | 3 |
| `uVar5` | local | 3 |
| `uVar7` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0115b560["FUN_0115b560"]
    FUN_0116a160_caller["FUN_0116a160"]
    FUN_0116a160_caller --> FUN_0115b560
    FUN_00cbf050_caller["FUN_00cbf050"]
    FUN_00cbf050_caller --> FUN_0115b560
    FUN_01140b60_caller["FUN_01140b60"]
    FUN_01140b60_caller --> FUN_0115b560
    FUN_01097020_caller["FUN_01097020"]
    FUN_01097020_caller --> FUN_0115b560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116a160` | `—` | `0x116a160` |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_01140b60` | `—` | `0x1140b60` |
| `FUN_01097020` | `—` | `0x1097020` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf27f` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf294` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a1ab` | FUN_0116a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097059` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140bd9` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
