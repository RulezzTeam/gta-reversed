# Function: `FUN_0069e040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e040` |
| **Signature** | `undefined FUN_0069e040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x69e040\n0x69e050"]
    BB1["Block 1\n0x69e056\n0x69e05f"]
    BB2["Block 2\n0x69e065\n0x69e071"]
    BB3["Block 3\n0x69e071\n0x69e071"]
    BB4["Block 4\n0x69e073\n0x69e078"]
    BB5["Block 5\n0x69e07a\n0x69e07f"]
    BB6["Block 6\n0x69e07f\n0x69e07f"]
    BB7["Block 7\n0x69e081\n0x69e088"]
    BB8["Block 8\n0x69e08a\n0x69e098"]
    BB9["Block 9\n0x69e0a0\n0x69e0ab"]
    BB10["Block 10\n0x69e0ad\n0x69e0b1"]
    BB11["Block 11\n0x69e0b3\n0x69e0b6"]
    BB12["Block 12\n0x69e0eb\n0x69e0f3"]
    BB13["Block 13\n0x69e0b8\n0x69e0be"]
    BB14["Block 14\n0x69e0c0\n0x69e0ca"]
    BB15["Block 15\n0x69e0d0\n0x69e0dc"]
    BB16["Block 16\n0x69e0f4\n0x69e0f7"]
    BB17["Block 17\n0x69e0f9\n0x69e106"]
    BB18["Block 18\n0x69e108\n0x69e116"]
    BB19["Block 19\n0x69e118\n0x69e118"]
    BB20["Block 20\n0x69e118\n0x69e118"]
    BB21["Block 21\n0x69e11a\n0x69e11f"]
    BB22["Block 22\n0x69e123\n0x69e123"]
    BB23["Block 23\n0x69e123\n0x69e123"]
    BB24["Block 24\n0x69e125\n0x69e125"]
    BB25["Block 25\n0x69e149\n0x69e150"]
    BB26["Block 26\n0x69e127\n0x69e13b"]
    BB27["Block 27\n0x69e13d\n0x69e13d"]
    BB28["Block 28\n0x69e13d\n0x69e13d"]
    BB29["Block 29\n0x69e13f\n0x69e141"]
    BB30["Block 30\n0x69e144\n0x69e144"]
    BB31["Block 31\n0x69e144\n0x69e144"]
    BB32["Block 32\n0x69e149\n0x69e150"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB32
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e040 | 0x69e050 | 0 | 2 |
| 1 | 0x69e056 | 0x69e05f | 1 | 2 |
| 2 | 0x69e065 | 0x69e071 | 1 | 1 |
| 3 | 0x69e071 | 0x69e071 | 2 | 2 |
| 4 | 0x69e073 | 0x69e078 | 1 | 1 |
| 5 | 0x69e07a | 0x69e07f | 1 | 1 |
| 6 | 0x69e07f | 0x69e07f | 2 | 2 |
| 7 | 0x69e081 | 0x69e088 | 1 | 1 |
| 8 | 0x69e08a | 0x69e098 | 1 | 2 |
| 9 | 0x69e0a0 | 0x69e0ab | 2 | 2 |
| 10 | 0x69e0ad | 0x69e0b1 | 1 | 2 |
| 11 | 0x69e0b3 | 0x69e0b6 | 1 | 2 |
| 12 | 0x69e0eb | 0x69e0f3 | 3 | 1 |
| 13 | 0x69e0b8 | 0x69e0be | 1 | 2 |
| 14 | 0x69e0c0 | 0x69e0ca | 1 | 1 |
| 15 | 0x69e0d0 | 0x69e0dc | 2 | 2 |
| 16 | 0x69e0f4 | 0x69e0f7 | 3 | 2 |
| 17 | 0x69e0f9 | 0x69e106 | 2 | 2 |
| 18 | 0x69e108 | 0x69e116 | 1 | 1 |
| 19 | 0x69e118 | 0x69e118 | 2 | 2 |
| 20 | 0x69e118 | 0x69e118 | 1 | 1 |
| 21 | 0x69e11a | 0x69e11f | 1 | 1 |
| 22 | 0x69e123 | 0x69e123 | 2 | 2 |
| 23 | 0x69e123 | 0x69e123 | 1 | 1 |
| 24 | 0x69e125 | 0x69e125 | 1 | 2 |
| 25 | 0x69e149 | 0x69e150 | 1 | 0 |
| 26 | 0x69e127 | 0x69e13b | 2 | 1 |
| 27 | 0x69e13d | 0x69e13d | 2 | 2 |
| 28 | 0x69e13d | 0x69e13d | 1 | 1 |
| 29 | 0x69e13f | 0x69e141 | 1 | 1 |
| 30 | 0x69e144 | 0x69e144 | 2 | 2 |
| 31 | 0x69e144 | 0x69e144 | 1 | 1 |
| 32 | 0x69e149 | 0x69e150 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar11` | local | 7 |
| `pcVar3` | local | 21 |
| `uVar10` | local | 8 |
| `uVar2` | local | 7 |
| `uVar5` | local | 4 |
| `uVar6` | local | 7 |
| `uVar7` | local | 2 |
| `uVar8` | local | 9 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x100000f5, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x100000b1, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069e040["FUN_0069e040"]
    FUN_0069e950_caller["FUN_0069e950"]
    FUN_0069e950_caller --> FUN_0069e040
    FUN_00576320_caller["FUN_00576320"]
    FUN_00576320_caller --> FUN_0069e040
    FUN_0069efc0_caller["FUN_0069efc0"]
    FUN_0069efc0_caller --> FUN_0069e040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069e950` | `—` | `0x69e950` |
| `FUN_00576320` | `—` | `0x576320` |
| `FUN_0069efc0` | `—` | `0x69efc0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69e97c` | FUN_0069e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576476` | FUN_00576320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f00e` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f088` | FUN_0069efc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
