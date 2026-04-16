# Function: `FUN_007a08b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a08b2` |
| **Signature** | `undefined FUN_007a08b2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x7a08b2\n0x7a08c3"]
    BB1["Block 1\n0x7a09e2\n0x7a09e8"]
    BB2["Block 2\n0x7a08c8\n0x7a08d3"]
    BB3["Block 3\n0x7a08d9\n0x7a08e8"]
    BB4["Block 4\n0x7a08ee\n0x7a08fe"]
    BB5["Block 5\n0x7a0904\n0x7a0904"]
    BB6["Block 6\n0x7a0908\n0x7a090e"]
    BB7["Block 7\n0x7a0914\n0x7a091d"]
    BB8["Block 8\n0x7a0920\n0x7a092a"]
    BB9["Block 9\n0x7a092c\n0x7a0934"]
    BB10["Block 10\n0x7a0936\n0x7a0939"]
    BB11["Block 11\n0x7a093b\n0x7a093f"]
    BB12["Block 12\n0x7a0941\n0x7a0941"]
    BB13["Block 13\n0x7a0948\n0x7a094c"]
    BB14["Block 14\n0x7a0951\n0x7a0957"]
    BB15["Block 15\n0x7a0959\n0x7a095d"]
    BB16["Block 16\n0x7a095f\n0x7a0966"]
    BB17["Block 17\n0x7a0969\n0x7a0981"]
    BB18["Block 18\n0x7a0983\n0x7a0983"]
    BB19["Block 19\n0x7a0985\n0x7a098e"]
    BB20["Block 20\n0x7a0990\n0x7a0996"]
    BB21["Block 21\n0x7a0998\n0x7a099b"]
    BB22["Block 22\n0x7a099d\n0x7a099f"]
    BB23["Block 23\n0x7a09a1\n0x7a09a4"]
    BB24["Block 24\n0x7a09aa\n0x7a09b0"]
    BB25["Block 25\n0x7a09b2\n0x7a09bf"]
    BB26["Block 26\n0x7a09c7\n0x7a09d8"]
    BB27["Block 27\n0x7a09de\n0x7a09e1"]
    BB28["Block 28\n0x7a09ee\n0x7a09f6"]
    BB29["Block 29\n0x7a09f8\n0x7a0a0c"]
    BB30["Block 30\n0x7a0a0e\n0x7a0a1a"]
    BB31["Block 31\n0x7a0a1c\n0x7a0a25"]
    BB32["Block 32\n0x7a0a27\n0x7a0a2d"]
    BB33["Block 33\n0x7a0a2f\n0x7a0a32"]
    BB34["Block 34\n0x7a0a34\n0x7a0a36"]
    BB35["Block 35\n0x7a0a38\n0x7a0a3b"]
    BB36["Block 36\n0x7a0a5e\n0x7a0a90"]
    BB37["Block 37\n0x7a0a3d\n0x7a0a43"]
    BB38["Block 38\n0x7a0a45\n0x7a0a4f"]
    BB39["Block 39\n0x7a0a51\n0x7a0a5a"]
    BB40["Block 40\n0x7a0a5c\n0x7a0a62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB20
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB36
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB17
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB6
    BB27 -->|"fallthrough"| BB1
    BB28 -->|"branch false"| BB40
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB39
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB30
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a08b2 | 0x7a08c3 | 0 | 1 |
| 1 | 0x7a09e2 | 0x7a09e8 | 2 | 2 |
| 2 | 0x7a08c8 | 0x7a08d3 | 1 | 2 |
| 3 | 0x7a08d9 | 0x7a08e8 | 1 | 2 |
| 4 | 0x7a08ee | 0x7a08fe | 1 | 2 |
| 5 | 0x7a0904 | 0x7a0904 | 1 | 1 |
| 6 | 0x7a0908 | 0x7a090e | 2 | 2 |
| 7 | 0x7a0914 | 0x7a091d | 1 | 1 |
| 8 | 0x7a0920 | 0x7a092a | 2 | 2 |
| 9 | 0x7a092c | 0x7a0934 | 2 | 2 |
| 10 | 0x7a0936 | 0x7a0939 | 1 | 2 |
| 11 | 0x7a093b | 0x7a093f | 2 | 2 |
| 12 | 0x7a0941 | 0x7a0941 | 1 | 1 |
| 13 | 0x7a0948 | 0x7a094c | 3 | 2 |
| 14 | 0x7a0951 | 0x7a0957 | 2 | 2 |
| 15 | 0x7a0959 | 0x7a095d | 1 | 2 |
| 16 | 0x7a095f | 0x7a0966 | 1 | 1 |
| 17 | 0x7a0969 | 0x7a0981 | 2 | 2 |
| 18 | 0x7a0983 | 0x7a0983 | 1 | 1 |
| 19 | 0x7a0985 | 0x7a098e | 2 | 2 |
| 20 | 0x7a0990 | 0x7a0996 | 2 | 2 |
| 21 | 0x7a0998 | 0x7a099b | 1 | 2 |
| 22 | 0x7a099d | 0x7a099f | 3 | 2 |
| 23 | 0x7a09a1 | 0x7a09a4 | 1 | 2 |
| 24 | 0x7a09aa | 0x7a09b0 | 1 | 1 |
| 25 | 0x7a09b2 | 0x7a09bf | 2 | 2 |
| 26 | 0x7a09c7 | 0x7a09d8 | 3 | 2 |
| 27 | 0x7a09de | 0x7a09e1 | 4 | 1 |
| 28 | 0x7a09ee | 0x7a09f6 | 1 | 2 |
| 29 | 0x7a09f8 | 0x7a0a0c | 2 | 2 |
| 30 | 0x7a0a0e | 0x7a0a1a | 2 | 2 |
| 31 | 0x7a0a1c | 0x7a0a25 | 1 | 2 |
| 32 | 0x7a0a27 | 0x7a0a2d | 2 | 2 |
| 33 | 0x7a0a2f | 0x7a0a32 | 1 | 2 |
| 34 | 0x7a0a34 | 0x7a0a36 | 3 | 2 |
| 35 | 0x7a0a38 | 0x7a0a3b | 1 | 2 |
| 36 | 0x7a0a5e | 0x7a0a90 | 2 | 0 |
| 37 | 0x7a0a3d | 0x7a0a43 | 1 | 1 |
| 38 | 0x7a0a45 | 0x7a0a4f | 3 | 2 |
| 39 | 0x7a0a51 | 0x7a0a5a | 2 | 2 |
| 40 | 0x7a0a5c | 0x7a0a62 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 6 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 2 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar7` | local | 3 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uStack_c` | local | 6 |
| `uVar10` | local | 4 |
| `uVar2` | local | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | uint * |
| parameter | param_5 | uint |
| parameter | param_6 | int |
| parameter | param_3 | uint |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a08b2["FUN_007a08b2"]
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_007a08b2
    FUN_007a17e5_caller["FUN_007a17e5"]
    FUN_007a17e5_caller --> FUN_007a08b2
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a08b2 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_007a17e5` | `—` | `0x7a17e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a0a83` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a1ad2` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a1b00` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a2278` | FUN_007a17e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4eba` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
