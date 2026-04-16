# Function: `FUN_005f5a36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f5a36` |
| **Signature** | `undefined FUN_005f5a36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5f5a36\n0x5f5a44"]
    BB1["Block 1\n0x5f5a4b\n0x5f5a4b"]
    BB2["Block 2\n0x5f5a46\n0x5f5a49"]
    BB3["Block 3\n0x5f5a4e\n0x5f5ae1"]
    BB4["Block 4\n0x5f5ae3\n0x5f5aed"]
    BB5["Block 5\n0x5f5aee\n0x5f5af3"]
    BB6["Block 6\n0x5f5afa\n0x5f5afa"]
    BB7["Block 7\n0x5f5af5\n0x5f5af8"]
    BB8["Block 8\n0x5f5afd\n0x5f5b6e"]
    BB9["Block 9\n0x5f5b70\n0x5f5bb5"]
    BB10["Block 10\n0x5f5bc0\n0x5f5bcf"]
    BB11["Block 11\n0x5f5bd1\n0x5f5bd1"]
    BB12["Block 12\n0x5f5bb7\n0x5f5bbe"]
    BB13["Block 13\n0x5f5bd4\n0x5f5be3"]
    BB14["Block 14\n0x5f5bec\n0x5f5bfb"]
    BB15["Block 15\n0x5f5bfd\n0x5f5bfd"]
    BB16["Block 16\n0x5f5be5\n0x5f5bea"]
    BB17["Block 17\n0x5f5c00\n0x5f5c02"]
    BB18["Block 18\n0x5f5c04\n0x5f5c06"]
    BB19["Block 19\n0x5f5d5c\n0x5f5d7b"]
    BB20["Block 20\n0x5f5c0c\n0x5f5c0e"]
    BB21["Block 21\n0x5f5c7d\n0x5f5c7f"]
    BB22["Block 22\n0x5f5c81\n0x5f5ca4"]
    BB23["Block 23\n0x5f5ca6\n0x5f5cf6"]
    BB24["Block 24\n0x5f5c10\n0x5f5c33"]
    BB25["Block 25\n0x5f5c39\n0x5f5c7b"]
    BB26["Block 26\n0x5f5cfa\n0x5f5d01"]
    BB27["Block 27\n0x5f5d07\n0x5f5d5b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB9
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f5a36 | 0x5f5a44 | 0 | 2 |
| 1 | 0x5f5a4b | 0x5f5a4b | 1 | 1 |
| 2 | 0x5f5a46 | 0x5f5a49 | 1 | 1 |
| 3 | 0x5f5a4e | 0x5f5ae1 | 2 | 2 |
| 4 | 0x5f5ae3 | 0x5f5aed | 1 | 0 |
| 5 | 0x5f5aee | 0x5f5af3 | 1 | 2 |
| 6 | 0x5f5afa | 0x5f5afa | 1 | 1 |
| 7 | 0x5f5af5 | 0x5f5af8 | 1 | 1 |
| 8 | 0x5f5afd | 0x5f5b6e | 2 | 1 |
| 9 | 0x5f5b70 | 0x5f5bb5 | 2 | 2 |
| 10 | 0x5f5bc0 | 0x5f5bcf | 1 | 2 |
| 11 | 0x5f5bd1 | 0x5f5bd1 | 1 | 1 |
| 12 | 0x5f5bb7 | 0x5f5bbe | 1 | 1 |
| 13 | 0x5f5bd4 | 0x5f5be3 | 3 | 2 |
| 14 | 0x5f5bec | 0x5f5bfb | 1 | 2 |
| 15 | 0x5f5bfd | 0x5f5bfd | 1 | 1 |
| 16 | 0x5f5be5 | 0x5f5bea | 1 | 1 |
| 17 | 0x5f5c00 | 0x5f5c02 | 3 | 2 |
| 18 | 0x5f5c04 | 0x5f5c06 | 1 | 2 |
| 19 | 0x5f5d5c | 0x5f5d7b | 1 | 0 |
| 20 | 0x5f5c0c | 0x5f5c0e | 1 | 2 |
| 21 | 0x5f5c7d | 0x5f5c7f | 2 | 2 |
| 22 | 0x5f5c81 | 0x5f5ca4 | 1 | 2 |
| 23 | 0x5f5ca6 | 0x5f5cf6 | 1 | 1 |
| 24 | 0x5f5c10 | 0x5f5c33 | 1 | 2 |
| 25 | 0x5f5c39 | 0x5f5c7b | 1 | 1 |
| 26 | 0x5f5cfa | 0x5f5d01 | 5 | 2 |
| 27 | 0x5f5d07 | 0x5f5d5b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack00000010` | local | 9 |
| `fStack00000014` | local | 9 |
| `fStack00000018` | local | 9 |
| `fStack0000001c` | local | 9 |
| `fStack00000020` | local | 9 |
| `fStack00000024` | local | 9 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `iVar7` | local | 8 |
| `iVar8` | local | 4 |
| `iVar9` | local | 4 |
| `in_stack_00000028` | local | 7 |
| `in_stack_0000002c` | local | 6 |
| `in_stack_00000030` | local | 6 |
| `in_stack_00000034` | local | 6 |
| `in_stack_00000038` | local | 6 |
| `in_stack_0000003c` | local | 6 |
| `in_stack_00000040` | local | 6 |
| `in_stack_00000044` | local | 6 |
| `in_stack_00000048` | local | 6 |
| `in_stack_000000d4` | local | 6 |
| `in_stack_000000d8` | local | 6 |
| `in_stack_000000dc` | local | 6 |
| `in_stack_000000e0` | local | 6 |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 7 |
| `pfVar6` | local | 6 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3c20, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x40ff20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| global_write | addr: (stack, 0xe0, 4) |
| global_write | addr: (stack, 0xe0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f5a36["FUN_005f5a36"]
    FUN_0040a216_caller["FUN_0040a216"]
    FUN_0040a216_caller --> FUN_005f5a36
    FUN_005f3c20_callee["FUN_005f3c20"]
    FUN_005f5a36 -->|"call"| FUN_005f3c20_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_005f5a36 -->|"call"| FUN_0059c970_callee
    FUN_0040ff20_callee["FUN_0040ff20"]
    FUN_005f5a36 -->|"call"| FUN_0040ff20_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f5a36 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f5a36 -->|"call"| FUN_005f1670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a216` | `—` | `0x40a216` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3c20` | `—` | `0x5f3c20` | `0x5f5a8b` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x5f5abb` | No | No |  |
| `FUN_0040ff20` | `—` | `0x40ff20` | `0x5f5ada` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f5b12` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f5b2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a21c` | FUN_0040a216 | — | UNCONDITIONAL_CALL | Yes | Yes |
