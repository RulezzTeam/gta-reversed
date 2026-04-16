# Function: `FUN_00487d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x487d10` |
| **Signature** | `undefined FUN_00487d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x487d10\n0x487d21"]
    BB1["Block 1\n0x487d53\n0x487d57"]
    BB2["Block 2\n0x487d23\n0x487d25"]
    BB3["Block 3\n0x487d27\n0x487d45"]
    BB4["Block 4\n0x487d59\n0x487d59"]
    BB5["Block 5\n0x487d47\n0x487d51"]
    BB6["Block 6\n0x487d5b\n0x487d7d"]
    BB7["Block 7\n0x487da3\n0x487dad"]
    BB8["Block 8\n0x487d7f\n0x487da1"]
    BB9["Block 9\n0x487db1\n0x487db6"]
    BB10["Block 10\n0x487dbd\n0x487dbd"]
    BB11["Block 11\n0x487db8\n0x487dbb"]
    BB12["Block 12\n0x487dc0\n0x487df1"]
    BB13["Block 13\n0x487e5a\n0x487e5d"]
    BB14["Block 14\n0x487e5f\n0x487e70"]
    BB15["Block 15\n0x487e72\n0x487e83"]
    BB16["Block 16\n0x487e85\n0x487e8d"]
    BB17["Block 17\n0x487df3\n0x487df6"]
    BB18["Block 18\n0x487dfc\n0x487e0d"]
    BB19["Block 19\n0x487e13\n0x487e24"]
    BB20["Block 20\n0x487e26\n0x487e37"]
    BB21["Block 21\n0x487e39\n0x487e4a"]
    BB22["Block 22\n0x487e4c\n0x487e58"]
    BB23["Block 23\n0x487e91\n0x487e96"]
    BB24["Block 24\n0x487e98\n0x487e98"]
    BB25["Block 25\n0x487e9d\n0x487eaf"]
    BB26["Block 26\n0x487eb1\n0x487ebb"]
    BB27["Block 27\n0x487ee9\n0x487f12"]
    BB28["Block 28\n0x487ebd\n0x487ee7"]
    BB29["Block 29\n0x487f13\n0x487f18"]
    BB30["Block 30\n0x487f1b\n0x487f5d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x487d10 | 0x487d21 | 0 | 2 |
| 1 | 0x487d53 | 0x487d57 | 1 | 1 |
| 2 | 0x487d23 | 0x487d25 | 1 | 1 |
| 3 | 0x487d27 | 0x487d45 | 2 | 2 |
| 4 | 0x487d59 | 0x487d59 | 1 | 1 |
| 5 | 0x487d47 | 0x487d51 | 1 | 1 |
| 6 | 0x487d5b | 0x487d7d | 2 | 2 |
| 7 | 0x487da3 | 0x487dad | 1 | 1 |
| 8 | 0x487d7f | 0x487da1 | 1 | 1 |
| 9 | 0x487db1 | 0x487db6 | 2 | 2 |
| 10 | 0x487dbd | 0x487dbd | 1 | 1 |
| 11 | 0x487db8 | 0x487dbb | 1 | 1 |
| 12 | 0x487dc0 | 0x487df1 | 2 | 2 |
| 13 | 0x487e5a | 0x487e5d | 1 | 2 |
| 14 | 0x487e5f | 0x487e70 | 1 | 2 |
| 15 | 0x487e72 | 0x487e83 | 1 | 2 |
| 16 | 0x487e85 | 0x487e8d | 1 | 1 |
| 17 | 0x487df3 | 0x487df6 | 1 | 2 |
| 18 | 0x487dfc | 0x487e0d | 1 | 2 |
| 19 | 0x487e13 | 0x487e24 | 1 | 2 |
| 20 | 0x487e26 | 0x487e37 | 1 | 2 |
| 21 | 0x487e39 | 0x487e4a | 1 | 2 |
| 22 | 0x487e4c | 0x487e58 | 1 | 1 |
| 23 | 0x487e91 | 0x487e96 | 2 | 2 |
| 24 | 0x487e98 | 0x487e98 | 1 | 1 |
| 25 | 0x487e9d | 0x487eaf | 10 | 2 |
| 26 | 0x487eb1 | 0x487ebb | 1 | 2 |
| 27 | 0x487ee9 | 0x487f12 | 1 | 1 |
| 28 | 0x487ebd | 0x487ee7 | 1 | 1 |
| 29 | 0x487f13 | 0x487f18 | 2 | 1 |
| 30 | 0x487f1b | 0x487f5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 1 |
| `bVar4` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 5 |
| `fStack_28` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar12` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar9` | local | 3 |
| `uStack_1c` | local | 3 |
| `uVar13` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00487d10["FUN_00487d10"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00487d10
    FUN_00464080_callee["FUN_00464080"]
    FUN_00487d10 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00487d10 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00487d10 -->|"call"| FUN_00485e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x487d29` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x487ea4` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x487f13` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c292` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
