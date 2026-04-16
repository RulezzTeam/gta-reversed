# Function: `thunk_FUN_0156e9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44d520` |
| **Signature** | `undefined thunk_FUN_0156e9c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e9c0` @ `0x156e9c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x44d520\n0x156e9d3"]
    BB1["Block 1\n0x156e9d5\n0x156e9d7"]
    BB2["Block 2\n0x156e9dd\n0x156e9ef"]
    BB3["Block 3\n0x156e9f5\n0x156ea05"]
    BB4["Block 4\n0x156ea0b\n0x156ea2c"]
    BB5["Block 5\n0x156ea32\n0x156ea3e"]
    BB6["Block 6\n0x156ea40\n0x156ea6d"]
    BB7["Block 7\n0x156ea6f\n0x156ea7a"]
    BB8["Block 8\n0x156ea7c\n0x156eab4"]
    BB9["Block 9\n0x156eab6\n0x156eaca"]
    BB10["Block 10\n0x156ead0\n0x156eaf1"]
    BB11["Block 11\n0x156eaf7\n0x156eb02"]
    BB12["Block 12\n0x156eb08\n0x156eb1a"]
    BB13["Block 13\n0x156eb20\n0x156eb3f"]
    BB14["Block 14\n0x156eb45\n0x156eb58"]
    BB15["Block 15\n0x156eb5b\n0x156eb81"]
    BB16["Block 16\n0x156eb83\n0x156eb92"]
    BB17["Block 17\n0x156eb94\n0x156ebca"]
    BB18["Block 18\n0x156ebcc\n0x156ebe0"]
    BB19["Block 19\n0x156ec13\n0x156ec1c"]
    BB20["Block 20\n0x156ebe2\n0x156ec03"]
    BB21["Block 21\n0x156ec09\n0x156ec12"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44d520 | 0x156e9d3 | 0 | 2 |
| 1 | 0x156e9d5 | 0x156e9d7 | 1 | 2 |
| 2 | 0x156e9dd | 0x156e9ef | 2 | 2 |
| 3 | 0x156e9f5 | 0x156ea05 | 1 | 2 |
| 4 | 0x156ea0b | 0x156ea2c | 1 | 2 |
| 5 | 0x156ea32 | 0x156ea3e | 1 | 1 |
| 6 | 0x156ea40 | 0x156ea6d | 2 | 2 |
| 7 | 0x156ea6f | 0x156ea7a | 1 | 2 |
| 8 | 0x156ea7c | 0x156eab4 | 1 | 2 |
| 9 | 0x156eab6 | 0x156eaca | 1 | 2 |
| 10 | 0x156ead0 | 0x156eaf1 | 4 | 2 |
| 11 | 0x156eaf7 | 0x156eb02 | 2 | 2 |
| 12 | 0x156eb08 | 0x156eb1a | 1 | 2 |
| 13 | 0x156eb20 | 0x156eb3f | 1 | 2 |
| 14 | 0x156eb45 | 0x156eb58 | 1 | 1 |
| 15 | 0x156eb5b | 0x156eb81 | 2 | 2 |
| 16 | 0x156eb83 | 0x156eb92 | 1 | 2 |
| 17 | 0x156eb94 | 0x156ebca | 1 | 2 |
| 18 | 0x156ebcc | 0x156ebe0 | 1 | 2 |
| 19 | 0x156ec13 | 0x156ec1c | 2 | 0 |
| 20 | 0x156ebe2 | 0x156ec03 | 4 | 2 |
| 21 | 0x156ec09 | 0x156ec12 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar5` | local | 7 |
| `iVar6` | local | 2 |
| `iVar7` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |
| `uVar2` | local | 2 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e9c0["thunk_FUN_0156e9c0"]
    FUN_006a3820_caller["FUN_006a3820"]
    FUN_006a3820_caller --> thunk_FUN_0156e9c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a3820` | `—` | `0x6a3820` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a382c` | FUN_006a3820 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e9c0` | FUN_0156e9c0 | thunk_FUN_0156e9c0 | — | UNCONDITIONAL_JUMP | No | Yes |
