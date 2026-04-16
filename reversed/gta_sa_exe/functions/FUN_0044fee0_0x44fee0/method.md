# Function: `FUN_0044fee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44fee0` |
| **Signature** | `undefined FUN_0044fee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x44fee0\n0x44ff1b"]
    BB1["Block 1\n0x44ff20\n0x44ff28"]
    BB2["Block 2\n0x44ff2e\n0x44ff39"]
    BB3["Block 3\n0x44ff53\n0x44ff62"]
    BB4["Block 4\n0x44ff3b\n0x44ff3c"]
    BB5["Block 5\n0x44ff3e\n0x44ff51"]
    BB6["Block 6\n0x44ff68\n0x44ff6f"]
    BB7["Block 7\n0x44ff75\n0x44ff7e"]
    BB8["Block 8\n0x44ff80\n0x44ff89"]
    BB9["Block 9\n0x44ff8b\n0x44ff8f"]
    BB10["Block 10\n0x44ff95\n0x44ff9f"]
    BB11["Block 11\n0x44ffa5\n0x450023"]
    BB12["Block 12\n0x450029\n0x45002e"]
    BB13["Block 13\n0x450034\n0x450049"]
    BB14["Block 14\n0x450050\n0x450066"]
    BB15["Block 15\n0x45006c\n0x45007f"]
    BB16["Block 16\n0x450081\n0x450085"]
    BB17["Block 17\n0x45008b\n0x450093"]
    BB18["Block 18\n0x450099\n0x450125"]
    BB19["Block 19\n0x450127\n0x45013c"]
    BB20["Block 20\n0x450140\n0x45014c"]
    BB21["Block 21\n0x450152\n0x45015f"]
    BB22["Block 22\n0x45016d\n0x450180"]
    BB23["Block 23\n0x450186\n0x450192"]
    BB24["Block 24\n0x450198\n0x4502e6"]
    BB25["Block 25\n0x4502e9\n0x450315"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB14
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB8
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB1
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44fee0 | 0x44ff1b | 0 | 1 |
| 1 | 0x44ff20 | 0x44ff28 | 2 | 2 |
| 2 | 0x44ff2e | 0x44ff39 | 1 | 2 |
| 3 | 0x44ff53 | 0x44ff62 | 1 | 1 |
| 4 | 0x44ff3b | 0x44ff3c | 1 | 2 |
| 5 | 0x44ff3e | 0x44ff51 | 1 | 1 |
| 6 | 0x44ff68 | 0x44ff6f | 3 | 2 |
| 7 | 0x44ff75 | 0x44ff7e | 1 | 1 |
| 8 | 0x44ff80 | 0x44ff89 | 2 | 2 |
| 9 | 0x44ff8b | 0x44ff8f | 1 | 2 |
| 10 | 0x44ff95 | 0x44ff9f | 2 | 2 |
| 11 | 0x44ffa5 | 0x450023 | 1 | 2 |
| 12 | 0x450029 | 0x45002e | 1 | 2 |
| 13 | 0x450034 | 0x450049 | 1 | 1 |
| 14 | 0x450050 | 0x450066 | 2 | 2 |
| 15 | 0x45006c | 0x45007f | 1 | 2 |
| 16 | 0x450081 | 0x450085 | 1 | 2 |
| 17 | 0x45008b | 0x450093 | 2 | 2 |
| 18 | 0x450099 | 0x450125 | 1 | 2 |
| 19 | 0x450127 | 0x45013c | 1 | 1 |
| 20 | 0x450140 | 0x45014c | 5 | 2 |
| 21 | 0x450152 | 0x45015f | 5 | 2 |
| 22 | 0x45016d | 0x450180 | 3 | 2 |
| 23 | 0x450186 | 0x450192 | 1 | 2 |
| 24 | 0x450198 | 0x4502e6 | 1 | 0 |
| 25 | 0x4502e9 | 0x450315 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar12` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar20` | local | 1 |
| `fVar7` | local | 12 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_50` | local | 6 |
| `iStack_58` | local | 3 |
| `iVar13` | local | 3 |
| `iVar14` | local | 1 |
| `iVar15` | local | 1 |
| `iVar17` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_12` | param | 6 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar18` | local | 3 |
| `psVar16` | local | 3 |
| `puVar19` | local | 3 |
| `sVar2` | local | 1 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |
| `sVar5` | local | 1 |
| `uStack_3c` | local | 3 |
| `uStack_5c` | local | 13 |
| `uStack_60` | local | 9 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_7 | float * |
| parameter | param_6 | uint * |
| parameter | param_9 | float |
| parameter | param_8 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | uint * |
| parameter | param_4 | char |
| parameter | param_10 | char |
| parameter | param_12 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100003d5, 4) |
| global_write | addr: (unique, 0x100003d9, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044fee0["FUN_0044fee0"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0044fee0
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0044fee0 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_0044fee0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4502bf` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4502ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b81d` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
