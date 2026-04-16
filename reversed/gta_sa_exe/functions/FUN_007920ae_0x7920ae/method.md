# Function: `FUN_007920ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7920ae` |
| **Signature** | `undefined FUN_007920ae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7920ae\n0x7920c4"]
    BB1["Block 1\n0x7920c6\n0x7920c6"]
    BB2["Block 2\n0x7920c6\n0x7920c6"]
    BB3["Block 3\n0x7920c8\n0x7920c8"]
    BB4["Block 4\n0x79210f\n0x792116"]
    BB5["Block 5\n0x79211c\n0x792124"]
    BB6["Block 6\n0x792176\n0x792179"]
    BB7["Block 7\n0x792197\n0x792197"]
    BB8["Block 8\n0x79217b\n0x79217d"]
    BB9["Block 9\n0x792190\n0x792195"]
    BB10["Block 10\n0x79217f\n0x792180"]
    BB11["Block 11\n0x792189\n0x79218e"]
    BB12["Block 12\n0x792126\n0x792126"]
    BB13["Block 13\n0x792158\n0x792158"]
    BB14["Block 14\n0x792128\n0x79212a"]
    BB15["Block 15\n0x792151\n0x792156"]
    BB16["Block 16\n0x79212c\n0x79212f"]
    BB17["Block 17\n0x79214b\n0x79214f"]
    BB18["Block 18\n0x79215b\n0x792174"]
    BB19["Block 19\n0x792131\n0x792131"]
    BB20["Block 20\n0x792133\n0x792136"]
    BB21["Block 21\n0x792144\n0x792149"]
    BB22["Block 22\n0x792138\n0x79213b"]
    BB23["Block 23\n0x792182\n0x792187"]
    BB24["Block 24\n0x79213d\n0x792142"]
    BB25["Block 25\n0x79219c\n0x7921ad"]
    BB26["Block 26\n0x7921b0\n0x7921ce"]
    BB27["Block 27\n0x7920ca\n0x79210a"]
    BB28["Block 28\n0x7921d1\n0x7921db"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB27
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7920ae | 0x7920c4 | 0 | 1 |
| 1 | 0x7920c6 | 0x7920c6 | 2 | 2 |
| 2 | 0x7920c6 | 0x7920c6 | 1 | 2 |
| 3 | 0x7920c8 | 0x7920c8 | 2 | 2 |
| 4 | 0x79210f | 0x792116 | 1 | 2 |
| 5 | 0x79211c | 0x792124 | 1 | 2 |
| 6 | 0x792176 | 0x792179 | 1 | 2 |
| 7 | 0x792197 | 0x792197 | 1 | 1 |
| 8 | 0x79217b | 0x79217d | 1 | 2 |
| 9 | 0x792190 | 0x792195 | 1 | 1 |
| 10 | 0x79217f | 0x792180 | 1 | 2 |
| 11 | 0x792189 | 0x79218e | 1 | 1 |
| 12 | 0x792126 | 0x792126 | 1 | 2 |
| 13 | 0x792158 | 0x792158 | 1 | 1 |
| 14 | 0x792128 | 0x79212a | 1 | 2 |
| 15 | 0x792151 | 0x792156 | 1 | 1 |
| 16 | 0x79212c | 0x79212f | 1 | 2 |
| 17 | 0x79214b | 0x79214f | 1 | 1 |
| 18 | 0x79215b | 0x792174 | 2 | 1 |
| 19 | 0x792131 | 0x792131 | 1 | 2 |
| 20 | 0x792133 | 0x792136 | 1 | 2 |
| 21 | 0x792144 | 0x792149 | 1 | 1 |
| 22 | 0x792138 | 0x79213b | 1 | 2 |
| 23 | 0x792182 | 0x792187 | 3 | 1 |
| 24 | 0x79213d | 0x792142 | 1 | 1 |
| 25 | 0x79219c | 0x7921ad | 7 | 1 |
| 26 | 0x7921b0 | 0x7921ce | 2 | 1 |
| 27 | 0x7920ca | 0x79210a | 1 | 1 |
| 28 | 0x7921d1 | 0x7921db | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 4 |
| `iVar1` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 3 |
| `pcVar4` | local | 11 |
| `uStack_5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825bd3, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007920ae["FUN_007920ae"]
    FUN_00792684_caller["FUN_00792684"]
    FUN_00792684_caller --> FUN_007920ae
    FUN_00825bd3_callee["FUN_00825bd3"]
    FUN_007920ae -->|"call"| FUN_00825bd3_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007920ae -->|"call"| FUN_0076eb84_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_007920ae -->|"call"| FUN_00825c29_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_007920ae -->|"call"| FUN_00825c29_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007920ae -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00792684` | `—` | `0x792684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825bd3` | `—` | `0x825bd3` | `0x7920dd` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x792102` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x79216c` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x7921a8` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7921c9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7926d5` | FUN_00792684 | — | UNCONDITIONAL_CALL | Yes | Yes |
