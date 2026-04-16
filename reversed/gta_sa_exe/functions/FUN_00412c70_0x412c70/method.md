# Function: `FUN_00412c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x412c70` |
| **Signature** | `undefined FUN_00412c70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x412c70\n0x412d88"]
    BB1["Block 1\n0x412d8e\n0x412d95"]
    BB2["Block 2\n0x412d9b\n0x412dbf"]
    BB3["Block 3\n0x412dc5\n0x412dd6"]
    BB4["Block 4\n0x412dd8\n0x412e0a"]
    BB5["Block 5\n0x412e0c\n0x412e18"]
    BB6["Block 6\n0x412e1a\n0x412e26"]
    BB7["Block 7\n0x412e28\n0x412e34"]
    BB8["Block 8\n0x412e3a\n0x412e3d"]
    BB9["Block 9\n0x412e3f\n0x412e6f"]
    BB10["Block 10\n0x412e71\n0x412e7d"]
    BB11["Block 11\n0x412e7f\n0x412e8b"]
    BB12["Block 12\n0x412e8d\n0x412e99"]
    BB13["Block 13\n0x412e9f\n0x412ea2"]
    BB14["Block 14\n0x412ea8\n0x412eb9"]
    BB15["Block 15\n0x412ebb\n0x412eeb"]
    BB16["Block 16\n0x412eed\n0x412ef9"]
    BB17["Block 17\n0x412efb\n0x412f07"]
    BB18["Block 18\n0x412f09\n0x412f15"]
    BB19["Block 19\n0x412f1b\n0x412f1e"]
    BB20["Block 20\n0x412f20\n0x412f4e"]
    BB21["Block 21\n0x412f50\n0x412f5c"]
    BB22["Block 22\n0x412f5e\n0x412f6a"]
    BB23["Block 23\n0x412f6c\n0x412f78"]
    BB24["Block 24\n0x412f7e\n0x412f81"]
    BB25["Block 25\n0x412f87\n0x412f98"]
    BB26["Block 26\n0x412f9a\n0x412fca"]
    BB27["Block 27\n0x412fcc\n0x412fd8"]
    BB28["Block 28\n0x412fda\n0x412fe6"]
    BB29["Block 29\n0x412fe8\n0x412ff4"]
    BB30["Block 30\n0x412ff6\n0x412ff9"]
    BB31["Block 31\n0x412ffb\n0x413029"]
    BB32["Block 32\n0x41302b\n0x413037"]
    BB33["Block 33\n0x413039\n0x413045"]
    BB34["Block 34\n0x413047\n0x413053"]
    BB35["Block 35\n0x41305d\n0x413064"]
    BB36["Block 36\n0x413055\n0x41305c"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB36
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB36
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB36
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB36
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB36
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x412c70 | 0x412d88 | 0 | 2 |
| 1 | 0x412d8e | 0x412d95 | 1 | 2 |
| 2 | 0x412d9b | 0x412dbf | 1 | 2 |
| 3 | 0x412dc5 | 0x412dd6 | 1 | 2 |
| 4 | 0x412dd8 | 0x412e0a | 1 | 2 |
| 5 | 0x412e0c | 0x412e18 | 1 | 2 |
| 6 | 0x412e1a | 0x412e26 | 1 | 2 |
| 7 | 0x412e28 | 0x412e34 | 1 | 2 |
| 8 | 0x412e3a | 0x412e3d | 5 | 2 |
| 9 | 0x412e3f | 0x412e6f | 1 | 2 |
| 10 | 0x412e71 | 0x412e7d | 1 | 2 |
| 11 | 0x412e7f | 0x412e8b | 1 | 2 |
| 12 | 0x412e8d | 0x412e99 | 1 | 2 |
| 13 | 0x412e9f | 0x412ea2 | 6 | 2 |
| 14 | 0x412ea8 | 0x412eb9 | 1 | 2 |
| 15 | 0x412ebb | 0x412eeb | 1 | 2 |
| 16 | 0x412eed | 0x412ef9 | 1 | 2 |
| 17 | 0x412efb | 0x412f07 | 1 | 2 |
| 18 | 0x412f09 | 0x412f15 | 1 | 2 |
| 19 | 0x412f1b | 0x412f1e | 5 | 2 |
| 20 | 0x412f20 | 0x412f4e | 1 | 2 |
| 21 | 0x412f50 | 0x412f5c | 1 | 2 |
| 22 | 0x412f5e | 0x412f6a | 1 | 2 |
| 23 | 0x412f6c | 0x412f78 | 1 | 2 |
| 24 | 0x412f7e | 0x412f81 | 6 | 2 |
| 25 | 0x412f87 | 0x412f98 | 1 | 2 |
| 26 | 0x412f9a | 0x412fca | 1 | 2 |
| 27 | 0x412fcc | 0x412fd8 | 1 | 2 |
| 28 | 0x412fda | 0x412fe6 | 1 | 2 |
| 29 | 0x412fe8 | 0x412ff4 | 1 | 2 |
| 30 | 0x412ff6 | 0x412ff9 | 5 | 2 |
| 31 | 0x412ffb | 0x413029 | 1 | 2 |
| 32 | 0x41302b | 0x413037 | 1 | 2 |
| 33 | 0x413039 | 0x413045 | 1 | 2 |
| 34 | 0x413047 | 0x413053 | 1 | 2 |
| 35 | 0x41305d | 0x413064 | 7 | 0 |
| 36 | 0x413055 | 0x41305c | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar9` | local | 1 |
| `fVar1` | local | 26 |
| `fVar2` | local | 5 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 5 |
| `fVar6` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar11` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00412c70["FUN_00412c70"]
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_00412c70
    FUN_00415590_caller["FUN_00415590"]
    FUN_00415590_caller --> FUN_00412c70
    FUN_00417bf0_caller["FUN_00417bf0"]
    FUN_00417bf0_caller --> FUN_00412c70
    FUN_01564c40_caller["FUN_01564c40"]
    FUN_01564c40_caller --> FUN_00412c70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_00415590` | `—` | `0x415590` |
| `FUN_00417bf0` | `—` | `0x417bf0` |
| `FUN_01564c40` | `—` | `0x1564c40` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x415602` | FUN_00415590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417cd0` | FUN_00417bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564cee` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564dbe` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4179e8` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x413070` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
