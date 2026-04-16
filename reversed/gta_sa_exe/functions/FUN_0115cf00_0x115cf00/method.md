# Function: `FUN_0115cf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cf00` |
| **Signature** | `undefined FUN_0115cf00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x115cf00\n0x115cf16"]
    BB1["Block 1\n0x115cf16\n0x115cf16"]
    BB2["Block 2\n0x115cf2d\n0x115cf36"]
    BB3["Block 3\n0x115cf38\n0x115cf5c"]
    BB4["Block 4\n0x115cf5e\n0x115cf63"]
    BB5["Block 5\n0x115cf65\n0x115cf6a"]
    BB6["Block 6\n0x115cf76\n0x115cf79"]
    BB7["Block 7\n0x115cf6c\n0x115cf72"]
    BB8["Block 8\n0x115cf76\n0x115cf79"]
    BB9["Block 9\n0x115cf7a\n0x115cf7f"]
    BB10["Block 10\n0x115cfb7\n0x115cfbd"]
    BB11["Block 11\n0x115cf81\n0x115cf83"]
    BB12["Block 12\n0x115cf76\n0x115cf79"]
    BB13["Block 13\n0x115cf85\n0x115cf87"]
    BB14["Block 14\n0x115cfb0\n0x115cfb6"]
    BB15["Block 15\n0x115cf89\n0x115cf8b"]
    BB16["Block 16\n0x115cf76\n0x115cf79"]
    BB17["Block 17\n0x115cf8d\n0x115cf92"]
    BB18["Block 18\n0x115cfa9\n0x115cfaf"]
    BB19["Block 19\n0x115cf94\n0x115cf96"]
    BB20["Block 20\n0x115cf76\n0x115cf79"]
    BB21["Block 21\n0x115cf98\n0x115cf9a"]
    BB22["Block 22\n0x115cfa2\n0x115cfa8"]
    BB23["Block 23\n0x115cf9c\n0x115cf9e"]
    BB24["Block 24\n0x115cf76\n0x115cf79"]
    BB25["Block 25\n0x115cf18\n0x115cf1f"]
    BB26["Block 26\n0x115cef0\n0x115cef4"]
    BB27["Block 27\n0x115cf21\n0x115cf23"]
    BB28["Block 28\n0x115cf76\n0x115cf79"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB28
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB28
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB3
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115cf00 | 0x115cf16 | 0 | 1 |
| 1 | 0x115cf16 | 0x115cf16 | 2 | 2 |
| 2 | 0x115cf2d | 0x115cf36 | 1 | 1 |
| 3 | 0x115cf38 | 0x115cf5c | 4 | 2 |
| 4 | 0x115cf5e | 0x115cf63 | 1 | 2 |
| 5 | 0x115cf65 | 0x115cf6a | 1 | 2 |
| 6 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 7 | 0x115cf6c | 0x115cf72 | 1 | 2 |
| 8 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 9 | 0x115cf7a | 0x115cf7f | 1 | 2 |
| 10 | 0x115cfb7 | 0x115cfbd | 1 | 0 |
| 11 | 0x115cf81 | 0x115cf83 | 1 | 2 |
| 12 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 13 | 0x115cf85 | 0x115cf87 | 1 | 2 |
| 14 | 0x115cfb0 | 0x115cfb6 | 1 | 0 |
| 15 | 0x115cf89 | 0x115cf8b | 1 | 2 |
| 16 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 17 | 0x115cf8d | 0x115cf92 | 1 | 2 |
| 18 | 0x115cfa9 | 0x115cfaf | 1 | 0 |
| 19 | 0x115cf94 | 0x115cf96 | 1 | 2 |
| 20 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 21 | 0x115cf98 | 0x115cf9a | 1 | 2 |
| 22 | 0x115cfa2 | 0x115cfa8 | 1 | 0 |
| 23 | 0x115cf9c | 0x115cf9e | 1 | 2 |
| 24 | 0x115cf76 | 0x115cf79 | 1 | 0 |
| 25 | 0x115cf18 | 0x115cf1f | 1 | 2 |
| 26 | 0x115cef0 | 0x115cef4 | 1 | 0 |
| 27 | 0x115cf21 | 0x115cf23 | 1 | 2 |
| 28 | 0x115cf76 | 0x115cf79 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `param_1` | param | 9 |
| `param_2` | param | 1 |
| `puVar5` | local | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0115cf00["FUN_0115cf00"]
    __mbschr_caller["__mbschr"]
    __mbschr_caller --> FUN_0115cf00
    FUN_012a4740_caller["FUN_012a4740"]
    FUN_012a4740_caller --> FUN_0115cf00
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_0115cf00
    FUN_01135b20_caller["FUN_01135b20"]
    FUN_01135b20_caller --> FUN_0115cf00
    FUN_01136990_caller["FUN_01136990"]
    FUN_01136990_caller --> FUN_0115cf00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__mbschr` | `—` | `0x12adc12` |
| `FUN_012a4740` | `—` | `0x12a4740` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_01135b20` | `—` | `0x1135b20` |
| `FUN_01136990` | `—` | `0x1136990` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a47ad` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a47d3` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135b2f` | FUN_01135b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136a47` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137989` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12adc1f` | __mbschr | — | UNCONDITIONAL_CALL | Yes | Yes |
