# Function: `FUN_007d95b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d95b0` |
| **Signature** | `undefined FUN_007d95b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7d95b0\n0x7d95cf"]
    BB1["Block 1\n0x7d95d1\n0x7d95d3"]
    BB2["Block 2\n0x7d95d5\n0x7d95d7"]
    BB3["Block 3\n0x7d95dd\n0x7d95df"]
    BB4["Block 4\n0x7d95e5\n0x7d95f3"]
    BB5["Block 5\n0x7d96c1\n0x7d96c7"]
    BB6["Block 6\n0x7d9700\n0x7d9702"]
    BB7["Block 7\n0x7d9714\n0x7d9781"]
    BB8["Block 8\n0x7d9783\n0x7d978a"]
    BB9["Block 9\n0x7d96c9\n0x7d96cb"]
    BB10["Block 10\n0x7d96d1\n0x7d96f6"]
    BB11["Block 11\n0x7d96f8\n0x7d96ff"]
    BB12["Block 12\n0x7d978b\n0x7d9791"]
    BB13["Block 13\n0x7d97b3\n0x7d97b5"]
    BB14["Block 14\n0x7d97c7\n0x7d97ec"]
    BB15["Block 15\n0x7d97ee\n0x7d97f5"]
    BB16["Block 16\n0x7d9793\n0x7d9795"]
    BB17["Block 17\n0x7d979b\n0x7d97a9"]
    BB18["Block 18\n0x7d97ab\n0x7d97b2"]
    BB19["Block 19\n0x7d95fa\n0x7d9600"]
    BB20["Block 20\n0x7d9636\n0x7d9638"]
    BB21["Block 21\n0x7d964a\n0x7d96b7"]
    BB22["Block 22\n0x7d96b9\n0x7d96c0"]
    BB23["Block 23\n0x7d9602\n0x7d9604"]
    BB24["Block 24\n0x7d960a\n0x7d962c"]
    BB25["Block 25\n0x7d962e\n0x7d9635"]
    BB26["Block 26\n0x7d97f6\n0x7d97fc"]
    BB27["Block 27\n0x7d9802\n0x7d9808"]
    BB28["Block 28\n0x7d980e\n0x7d9813"]
    BB29["Block 29\n0x7d9817\n0x7d98b5"]
    BB30["Block 30\n0x7d98cb\n0x7d98d1"]
    BB31["Block 31\n0x7d991c\n0x7d991f"]
    BB32["Block 32\n0x7d993b\n0x7d993e"]
    BB33["Block 33\n0x7d9942\n0x7d9942"]
    BB34["Block 34\n0x7d9950\n0x7d9975"]
    BB35["Block 35\n0x7d9921\n0x7d9923"]
    BB36["Block 36\n0x7d9925\n0x7d9931"]
    BB37["Block 37\n0x7d9933\n0x7d993a"]
    BB38["Block 38\n0x7d98d3\n0x7d98d7"]
    BB39["Block 39\n0x7d98dd\n0x7d98e2"]
    BB40["Block 40\n0x7d98e3\n0x7d9912"]
    BB41["Block 41\n0x7d9914\n0x7d991b"]
    BB42["Block 42\n0x7d9977\n0x7d997e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB42
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB42
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB26
    BB4 -->|"switch case"| BB42
    BB4 -->|"switch case"| BB19
    BB4 -->|"switch case"| BB12
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB42
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB42
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB42
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB42
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB42
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB38
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB33
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d95b0 | 0x7d95cf | 0 | 2 |
| 1 | 0x7d95d1 | 0x7d95d3 | 1 | 2 |
| 2 | 0x7d95d5 | 0x7d95d7 | 2 | 2 |
| 3 | 0x7d95dd | 0x7d95df | 1 | 2 |
| 4 | 0x7d95e5 | 0x7d95f3 | 2 | 5 |
| 5 | 0x7d96c1 | 0x7d96c7 | 1 | 2 |
| 6 | 0x7d9700 | 0x7d9702 | 1 | 2 |
| 7 | 0x7d9714 | 0x7d9781 | 2 | 2 |
| 8 | 0x7d9783 | 0x7d978a | 1 | 0 |
| 9 | 0x7d96c9 | 0x7d96cb | 1 | 2 |
| 10 | 0x7d96d1 | 0x7d96f6 | 2 | 2 |
| 11 | 0x7d96f8 | 0x7d96ff | 1 | 0 |
| 12 | 0x7d978b | 0x7d9791 | 1 | 2 |
| 13 | 0x7d97b3 | 0x7d97b5 | 1 | 2 |
| 14 | 0x7d97c7 | 0x7d97ec | 2 | 2 |
| 15 | 0x7d97ee | 0x7d97f5 | 1 | 0 |
| 16 | 0x7d9793 | 0x7d9795 | 1 | 2 |
| 17 | 0x7d979b | 0x7d97a9 | 2 | 2 |
| 18 | 0x7d97ab | 0x7d97b2 | 1 | 0 |
| 19 | 0x7d95fa | 0x7d9600 | 1 | 2 |
| 20 | 0x7d9636 | 0x7d9638 | 1 | 2 |
| 21 | 0x7d964a | 0x7d96b7 | 2 | 2 |
| 22 | 0x7d96b9 | 0x7d96c0 | 1 | 0 |
| 23 | 0x7d9602 | 0x7d9604 | 1 | 2 |
| 24 | 0x7d960a | 0x7d962c | 2 | 2 |
| 25 | 0x7d962e | 0x7d9635 | 1 | 0 |
| 26 | 0x7d97f6 | 0x7d97fc | 1 | 2 |
| 27 | 0x7d9802 | 0x7d9808 | 1 | 2 |
| 28 | 0x7d980e | 0x7d9813 | 1 | 1 |
| 29 | 0x7d9817 | 0x7d98b5 | 2 | 2 |
| 30 | 0x7d98cb | 0x7d98d1 | 3 | 2 |
| 31 | 0x7d991c | 0x7d991f | 1 | 2 |
| 32 | 0x7d993b | 0x7d993e | 1 | 2 |
| 33 | 0x7d9942 | 0x7d9942 | 2 | 2 |
| 34 | 0x7d9950 | 0x7d9975 | 1 | 1 |
| 35 | 0x7d9921 | 0x7d9923 | 1 | 2 |
| 36 | 0x7d9925 | 0x7d9931 | 2 | 2 |
| 37 | 0x7d9933 | 0x7d993a | 1 | 0 |
| 38 | 0x7d98d3 | 0x7d98d7 | 1 | 2 |
| 39 | 0x7d98dd | 0x7d98e2 | 1 | 1 |
| 40 | 0x7d98e3 | 0x7d9912 | 2 | 2 |
| 41 | 0x7d9914 | 0x7d991b | 1 | 0 |
| 42 | 0x7d9977 | 0x7d997e | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar6` | local | 20 |
| `param_1` | param | 1 |
| `param_2` | param | 23 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar5` | local | 3 |
| `uVar3` | local | 8 |
| `uVar4` | local | 2 |
| `uVar7` | local | 3 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_5 | byte |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d95b0["FUN_007d95b0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d95b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d71f4` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
