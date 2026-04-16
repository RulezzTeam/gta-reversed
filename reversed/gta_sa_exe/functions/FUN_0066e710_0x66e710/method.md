# Function: `FUN_0066e710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e710` |
| **Signature** | `undefined FUN_0066e710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x66e710\n0x66e71d"]
    BB1["Block 1\n0x66e76c\n0x66e779"]
    BB2["Block 2\n0x66e77b\n0x66e77b"]
    BB3["Block 3\n0x66e77e\n0x66e7b2"]
    BB4["Block 4\n0x66e71f\n0x66e728"]
    BB5["Block 5\n0x66e72f\n0x66e72f"]
    BB6["Block 6\n0x66e72a\n0x66e72d"]
    BB7["Block 7\n0x66e732\n0x66e76a"]
    BB8["Block 8\n0x66e7b5\n0x66e7c2"]
    BB9["Block 9\n0x66e84e\n0x66e852"]
    BB10["Block 10\n0x66e7c8\n0x66e7d5"]
    BB11["Block 11\n0x66e7e1\n0x66e7ec"]
    BB12["Block 12\n0x66e7ee\n0x66e7f0"]
    BB13["Block 13\n0x66e7d7\n0x66e7df"]
    BB14["Block 14\n0x66e7f6\n0x66e80c"]
    BB15["Block 15\n0x66e813\n0x66e813"]
    BB16["Block 16\n0x66e80e\n0x66e811"]
    BB17["Block 17\n0x66e816\n0x66e83e"]
    BB18["Block 18\n0x66e858\n0x66e85d"]
    BB19["Block 19\n0x66e840\n0x66e84b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB18
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e710 | 0x66e71d | 0 | 2 |
| 1 | 0x66e76c | 0x66e779 | 1 | 2 |
| 2 | 0x66e77b | 0x66e77b | 1 | 1 |
| 3 | 0x66e77e | 0x66e7b2 | 2 | 1 |
| 4 | 0x66e71f | 0x66e728 | 1 | 2 |
| 5 | 0x66e72f | 0x66e72f | 1 | 1 |
| 6 | 0x66e72a | 0x66e72d | 1 | 1 |
| 7 | 0x66e732 | 0x66e76a | 2 | 1 |
| 8 | 0x66e7b5 | 0x66e7c2 | 2 | 2 |
| 9 | 0x66e84e | 0x66e852 | 1 | 1 |
| 10 | 0x66e7c8 | 0x66e7d5 | 1 | 2 |
| 11 | 0x66e7e1 | 0x66e7ec | 1 | 2 |
| 12 | 0x66e7ee | 0x66e7f0 | 1 | 1 |
| 13 | 0x66e7d7 | 0x66e7df | 1 | 1 |
| 14 | 0x66e7f6 | 0x66e80c | 3 | 2 |
| 15 | 0x66e813 | 0x66e813 | 1 | 1 |
| 16 | 0x66e80e | 0x66e811 | 1 | 1 |
| 17 | 0x66e816 | 0x66e83e | 2 | 2 |
| 18 | 0x66e858 | 0x66e85d | 2 | 0 |
| 19 | 0x66e840 | 0x66e84b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 7 |
| `fVar5` | local | 12 |
| `fVar6` | local | 3 |
| `fVar7` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x669340, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| call_arg | callee: (ram, 0x65ef30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0066e710["FUN_0066e710"]
    FUN_0066e860_caller["FUN_0066e860"]
    FUN_0066e860_caller --> FUN_0066e710
    FUN_00669340_callee["FUN_00669340"]
    FUN_0066e710 -->|"call"| FUN_00669340_callee
    None_callee[""]
    FUN_0066e710 -->|"call"| None_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_0066e710 -->|"call"| FUN_0065ef30_callee
    FUN_0065ef30_callee["FUN_0065ef30"]
    FUN_0066e710 -->|"call"| FUN_0065ef30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066e860` | `—` | `0x66e860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00669340` | `—` | `0x669340` | `0x66e786` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x66e7fe` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x66e81e` | No | No |  |
| `FUN_0065ef30` | `—` | `0x65ef30` | `0x66e82d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66e900` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e94b` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e9c4` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
