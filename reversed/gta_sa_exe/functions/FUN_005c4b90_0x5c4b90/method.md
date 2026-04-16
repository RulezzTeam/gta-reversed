# Function: `FUN_005c4b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c4b90` |
| **Signature** | `undefined FUN_005c4b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5c4b90\n0x5c4ba1"]
    BB1["Block 1\n0x5c4ba3\n0x5c4ba3"]
    BB2["Block 2\n0x5c4ba5\n0x5c4bab"]
    BB3["Block 3\n0x5c4bb0\n0x5c4bb5"]
    BB4["Block 4\n0x5c4bb7\n0x5c4bba"]
    BB5["Block 5\n0x5c4bbc\n0x5c4bce"]
    BB6["Block 6\n0x5c4bd1\n0x5c4bdb"]
    BB7["Block 7\n0x5c4be0\n0x5c4bec"]
    BB8["Block 8\n0x5c4bf1\n0x5c4bf4"]
    BB9["Block 9\n0x5c4bf6\n0x5c4c0e"]
    BB10["Block 10\n0x5c4c14\n0x5c4c16"]
    BB11["Block 11\n0x5c4c18\n0x5c4c18"]
    BB12["Block 12\n0x5c4c1a\n0x5c4c23"]
    BB13["Block 13\n0x5c4c25\n0x5c4c2a"]
    BB14["Block 14\n0x5c4c2c\n0x5c4c2f"]
    BB15["Block 15\n0x5c4c31\n0x5c4c43"]
    BB16["Block 16\n0x5c4c46\n0x5c4c56"]
    BB17["Block 17\n0x5c4bee\n0x5c4bef"]
    BB18["Block 18\n0x5c4c58\n0x5c4c61"]
    BB19["Block 19\n0x5c4c67\n0x5c4c6b"]
    BB20["Block 20\n0x5c4c6d\n0x5c4c6d"]
    BB21["Block 21\n0x5c4c70\n0x5c4c72"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB7
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c4b90 | 0x5c4ba1 | 0 | 2 |
| 1 | 0x5c4ba3 | 0x5c4ba3 | 1 | 1 |
| 2 | 0x5c4ba5 | 0x5c4bab | 2 | 2 |
| 3 | 0x5c4bb0 | 0x5c4bb5 | 2 | 2 |
| 4 | 0x5c4bb7 | 0x5c4bba | 1 | 2 |
| 5 | 0x5c4bbc | 0x5c4bce | 1 | 1 |
| 6 | 0x5c4bd1 | 0x5c4bdb | 3 | 1 |
| 7 | 0x5c4be0 | 0x5c4bec | 2 | 2 |
| 8 | 0x5c4bf1 | 0x5c4bf4 | 1 | 2 |
| 9 | 0x5c4bf6 | 0x5c4c0e | 1 | 1 |
| 10 | 0x5c4c14 | 0x5c4c16 | 2 | 2 |
| 11 | 0x5c4c18 | 0x5c4c18 | 1 | 1 |
| 12 | 0x5c4c1a | 0x5c4c23 | 2 | 2 |
| 13 | 0x5c4c25 | 0x5c4c2a | 2 | 2 |
| 14 | 0x5c4c2c | 0x5c4c2f | 1 | 2 |
| 15 | 0x5c4c31 | 0x5c4c43 | 1 | 1 |
| 16 | 0x5c4c46 | 0x5c4c56 | 3 | 1 |
| 17 | 0x5c4bee | 0x5c4bef | 1 | 1 |
| 18 | 0x5c4c58 | 0x5c4c61 | 2 | 2 |
| 19 | 0x5c4c67 | 0x5c4c6b | 1 | 2 |
| 20 | 0x5c4c6d | 0x5c4c6d | 1 | 1 |
| 21 | 0x5c4c70 | 0x5c4c72 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `iVar2` | local | 6 |
| `iVar4` | local | 10 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short * |
| parameter | param_1 | int * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c4b90["FUN_005c4b90"]
    None_callee[""]
    FUN_005c4b90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c4b90 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4bcc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c4c41` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c4d19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
