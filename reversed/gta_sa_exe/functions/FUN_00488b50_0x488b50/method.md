# Function: `FUN_00488b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488b50` |
| **Signature** | `undefined FUN_00488b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x488b50\n0x488b67"]
    BB1["Block 1\n0x488b69\n0x488b6f"]
    BB2["Block 2\n0x488b71\n0x488b77"]
    BB3["Block 3\n0x488bac\n0x488bb3"]
    BB4["Block 4\n0x488b79\n0x488b7e"]
    BB5["Block 5\n0x488b80\n0x488b9c"]
    BB6["Block 6\n0x488bb5\n0x488bb5"]
    BB7["Block 7\n0x488b9e\n0x488baa"]
    BB8["Block 8\n0x488bb7\n0x488bc0"]
    BB9["Block 9\n0x488bc2\n0x488bca"]
    BB10["Block 10\n0x488bdd\n0x488be2"]
    BB11["Block 11\n0x488be9\n0x488be9"]
    BB12["Block 12\n0x488be4\n0x488be7"]
    BB13["Block 13\n0x488bcc\n0x488bd1"]
    BB14["Block 14\n0x488bd8\n0x488bdb"]
    BB15["Block 15\n0x488bd3\n0x488bd6"]
    BB16["Block 16\n0x488bec\n0x488c12"]
    BB17["Block 17\n0x488c19\n0x488c24"]
    BB18["Block 18\n0x488c26\n0x488c2a"]
    BB19["Block 19\n0x488c2c\n0x488c45"]
    BB20["Block 20\n0x488c94\n0x488ca9"]
    BB21["Block 21\n0x488c47\n0x488c7a"]
    BB22["Block 22\n0x488c7c\n0x488c88"]
    BB23["Block 23\n0x488cad\n0x488cba"]
    BB24["Block 24\n0x488cbc\n0x488cc8"]
    BB25["Block 25\n0x488ccc\n0x488cd9"]
    BB26["Block 26\n0x488cdb\n0x488ce7"]
    BB27["Block 27\n0x488ceb\n0x488ced"]
    BB28["Block 28\n0x488cf3\n0x488d03"]
    BB29["Block 29\n0x488d6e\n0x488d71"]
    BB30["Block 30\n0x488d77\n0x488d84"]
    BB31["Block 31\n0x488d8a\n0x488d97"]
    BB32["Block 32\n0x488d99\n0x488da6"]
    BB33["Block 33\n0x488d05\n0x488d08"]
    BB34["Block 34\n0x488d0e\n0x488d1b"]
    BB35["Block 35\n0x488d21\n0x488d2e"]
    BB36["Block 36\n0x488d34\n0x488d41"]
    BB37["Block 37\n0x488d47\n0x488d54"]
    BB38["Block 38\n0x488d5a\n0x488d67"]
    BB39["Block 39\n0x488da8\n0x488dae"]
    BB40["Block 40\n0x488def\n0x488dfa"]
    BB41["Block 41\n0x488db0\n0x488db0"]
    BB42["Block 42\n0x488db2\n0x488db8"]
    BB43["Block 43\n0x488de1\n0x488de8"]
    BB44["Block 44\n0x488dea\n0x488deb"]
    BB45["Block 45\n0x488dba\n0x488dba"]
    BB46["Block 46\n0x488e01\n0x488e0a"]
    BB47["Block 47\n0x488dbc\n0x488dc2"]
    BB48["Block 48\n0x488dc4\n0x488dca"]
    BB49["Block 49\n0x488dcc\n0x488dd2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch"| BB17
    BB16 -->|"branch"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB39
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"switch case"| BB46
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB46
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488b50 | 0x488b67 | 0 | 2 |
| 1 | 0x488b69 | 0x488b6f | 1 | 2 |
| 2 | 0x488b71 | 0x488b77 | 1 | 2 |
| 3 | 0x488bac | 0x488bb3 | 2 | 1 |
| 4 | 0x488b79 | 0x488b7e | 2 | 1 |
| 5 | 0x488b80 | 0x488b9c | 2 | 2 |
| 6 | 0x488bb5 | 0x488bb5 | 1 | 1 |
| 7 | 0x488b9e | 0x488baa | 1 | 1 |
| 8 | 0x488bb7 | 0x488bc0 | 2 | 2 |
| 9 | 0x488bc2 | 0x488bca | 1 | 2 |
| 10 | 0x488bdd | 0x488be2 | 2 | 2 |
| 11 | 0x488be9 | 0x488be9 | 1 | 1 |
| 12 | 0x488be4 | 0x488be7 | 1 | 1 |
| 13 | 0x488bcc | 0x488bd1 | 1 | 2 |
| 14 | 0x488bd8 | 0x488bdb | 1 | 1 |
| 15 | 0x488bd3 | 0x488bd6 | 1 | 1 |
| 16 | 0x488bec | 0x488c12 | 4 | 2 |
| 17 | 0x488c19 | 0x488c24 | 1 | 2 |
| 18 | 0x488c26 | 0x488c2a | 1 | 1 |
| 19 | 0x488c2c | 0x488c45 | 3 | 2 |
| 20 | 0x488c94 | 0x488ca9 | 1 | 1 |
| 21 | 0x488c47 | 0x488c7a | 1 | 2 |
| 22 | 0x488c7c | 0x488c88 | 1 | 1 |
| 23 | 0x488cad | 0x488cba | 3 | 2 |
| 24 | 0x488cbc | 0x488cc8 | 1 | 1 |
| 25 | 0x488ccc | 0x488cd9 | 2 | 2 |
| 26 | 0x488cdb | 0x488ce7 | 1 | 1 |
| 27 | 0x488ceb | 0x488ced | 2 | 2 |
| 28 | 0x488cf3 | 0x488d03 | 1 | 2 |
| 29 | 0x488d6e | 0x488d71 | 1 | 2 |
| 30 | 0x488d77 | 0x488d84 | 1 | 2 |
| 31 | 0x488d8a | 0x488d97 | 1 | 2 |
| 32 | 0x488d99 | 0x488da6 | 1 | 2 |
| 33 | 0x488d05 | 0x488d08 | 1 | 2 |
| 34 | 0x488d0e | 0x488d1b | 1 | 2 |
| 35 | 0x488d21 | 0x488d2e | 1 | 2 |
| 36 | 0x488d34 | 0x488d41 | 1 | 2 |
| 37 | 0x488d47 | 0x488d54 | 1 | 2 |
| 38 | 0x488d5a | 0x488d67 | 1 | 2 |
| 39 | 0x488da8 | 0x488dae | 2 | 2 |
| 40 | 0x488def | 0x488dfa | 1 | 4 |
| 41 | 0x488db0 | 0x488db0 | 1 | 2 |
| 42 | 0x488db2 | 0x488db8 | 1 | 2 |
| 43 | 0x488de1 | 0x488de8 | 1 | 2 |
| 44 | 0x488dea | 0x488deb | 1 | 2 |
| 45 | 0x488dba | 0x488dba | 1 | 2 |
| 46 | 0x488e01 | 0x488e0a | 3 | 2 |
| 47 | 0x488dbc | 0x488dc2 | 1 | 2 |
| 48 | 0x488dc4 | 0x488dca | 1 | 2 |
| 49 | 0x488dcc | 0x488dd2 | 1 | 2 |
| 50 | 0x488dd4 | 0x488ddd | 3 | 2 |
| 51 | 0x488e0c | 0x488e0c | 5 | 1 |
| 52 | 0x488e11 | 0x488e31 | 18 | 2 |
| 53 | 0x488e33 | 0x488e3b | 1 | 2 |
| 54 | 0x488e5b | 0x488e69 | 1 | 1 |
| 55 | 0x488e3d | 0x488e59 | 1 | 1 |
| 56 | 0x488e6a | 0x488e6f | 2 | 1 |
| 57 | 0x488e72 | 0x488e96 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 3 |
| `cVar5` | local | 1 |
| `extraout_ECX` | local | 1 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 4 |
| `fStack_2c` | local | 5 |
| `fVar10` | local | 4 |
| `fVar12` | local | 3 |
| `fVar13` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar9` | local | 3 |
| `iVar1` | local | 1 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `pfVar7` | local | 5 |
| `uStack_20` | local | 6 |
| `uVar11` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x486110, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00488b50["FUN_00488b50"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00488b50 -->|"call"| FUN_00464080_callee
    FUN_00486110_callee["FUN_00486110"]
    FUN_00488b50 -->|"call"| FUN_00486110_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00488b50 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00488b50 -->|"call"| FUN_00485e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x488b80` | No | No |  |
| `FUN_00486110` | `—` | `0x486110` | `0x488c1a` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x488e1a` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x488e6a` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 28 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47d2b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
