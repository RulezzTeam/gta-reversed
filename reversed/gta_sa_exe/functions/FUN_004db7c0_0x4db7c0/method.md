# Function: `FUN_004db7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db7c0` |
| **Signature** | `undefined FUN_004db7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4db7c0\n0x4db800"]
    BB1["Block 1\n0x4db806\n0x4db81e"]
    BB2["Block 2\n0x4db83c\n0x4db84c"]
    BB3["Block 3\n0x4db882\n0x4db88f"]
    BB4["Block 4\n0x4db8ad\n0x4db8ba"]
    BB5["Block 5\n0x4db919\n0x4db926"]
    BB6["Block 6\n0x4db928\n0x4db935"]
    BB7["Block 7\n0x4db937\n0x4db944"]
    BB8["Block 8\n0x4db946\n0x4db95b"]
    BB9["Block 9\n0x4db960\n0x4db975"]
    BB10["Block 10\n0x4db8bc\n0x4db8dd"]
    BB11["Block 11\n0x4db900\n0x4db915"]
    BB12["Block 12\n0x4db8e0\n0x4db8f5"]
    BB13["Block 13\n0x4db891\n0x4db8a6"]
    BB14["Block 14\n0x4db850\n0x4db865"]
    BB15["Block 15\n0x4db820\n0x4db835"]
    BB16["Block 16\n0x4db977\n0x4db97a"]
    BB17["Block 17\n0x4db97c\n0x4db986"]
    BB18["Block 18\n0x4db9da\n0x4dba04"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db7c0 | 0x4db800 | 0 | 2 |
| 1 | 0x4db806 | 0x4db81e | 1 | 2 |
| 2 | 0x4db83c | 0x4db84c | 1 | 2 |
| 3 | 0x4db882 | 0x4db88f | 1 | 2 |
| 4 | 0x4db8ad | 0x4db8ba | 1 | 2 |
| 5 | 0x4db919 | 0x4db926 | 1 | 2 |
| 6 | 0x4db928 | 0x4db935 | 1 | 2 |
| 7 | 0x4db937 | 0x4db944 | 1 | 2 |
| 8 | 0x4db946 | 0x4db95b | 2 | 2 |
| 9 | 0x4db960 | 0x4db975 | 4 | 2 |
| 10 | 0x4db8bc | 0x4db8dd | 1 | 2 |
| 11 | 0x4db900 | 0x4db915 | 2 | 2 |
| 12 | 0x4db8e0 | 0x4db8f5 | 2 | 2 |
| 13 | 0x4db891 | 0x4db8a6 | 2 | 2 |
| 14 | 0x4db850 | 0x4db865 | 2 | 2 |
| 15 | 0x4db820 | 0x4db835 | 2 | 2 |
| 16 | 0x4db977 | 0x4db97a | 7 | 2 |
| 17 | 0x4db97c | 0x4db986 | 1 | 0 |
| 18 | 0x4db9da | 0x4dba04 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 26 |
| `pvStack_c` | local | 26 |
| `sVar2` | local | 8 |
| `uStack_4` | local | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x55eab0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x55eaf0, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x55ea30, 8) |
| call_arg | callee: (ram, 0x55ea90, 8) |
| call_arg | callee: (ram, 0x55eb30, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4040c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004db7c0["FUN_004db7c0"]
    FUN_004dbdf0_caller["FUN_004dbdf0"]
    FUN_004dbdf0_caller --> FUN_004db7c0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004db7c0 -->|"call"| FUN_0055ead0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_0055eab0_callee["FUN_0055eab0"]
    FUN_004db7c0 -->|"call"| FUN_0055eab0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_0055eaf0_callee["FUN_0055eaf0"]
    FUN_004db7c0 -->|"call"| FUN_0055eaf0_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004db7c0 -->|"call"| FUN_004d9c80_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_0055ea30_callee["FUN_0055ea30"]
    FUN_004db7c0 -->|"call"| FUN_0055ea30_callee
    FUN_0055ea90_callee["FUN_0055ea90"]
    FUN_004db7c0 -->|"call"| FUN_0055ea90_callee
    FUN_0055eb30_callee["FUN_0055eb30"]
    FUN_004db7c0 -->|"call"| FUN_0055eb30_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004db7c0 -->|"call"| FUN_004d9c10_callee
    FUN_004040c0_callee["FUN_004040c0"]
    FUN_004db7c0 -->|"call"| FUN_004040c0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004db7c0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dbdf0` | `—` | `0x4dbdf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db824` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4db845` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db854` | No | No |  |
| `FUN_0055eab0` | `—` | `0x55eab0` | `0x4db888` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db895` | No | No |  |
| `FUN_0055eaf0` | `—` | `0x55eaf0` | `0x4db8b3` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4db8d3` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db8e4` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db904` | No | No |  |
| `FUN_0055ea30` | `—` | `0x55ea30` | `0x4db91f` | No | No |  |
| `FUN_0055ea90` | `—` | `0x55ea90` | `0x4db92e` | No | No |  |
| `FUN_0055eb30` | `—` | `0x55eb30` | `0x4db93d` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db94a` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4db964` | No | No |  |
| `FUN_004040c0` | `—` | `0x4040c0` | `0x4db986` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4db9e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dbe3f` | FUN_004dbdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
