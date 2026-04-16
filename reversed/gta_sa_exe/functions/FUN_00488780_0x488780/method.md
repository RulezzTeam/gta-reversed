# Function: `FUN_00488780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x488780` |
| **Signature** | `undefined FUN_00488780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x488780\n0x488798"]
    BB1["Block 1\n0x488814\n0x48881b"]
    BB2["Block 2\n0x48879a\n0x48879e"]
    BB3["Block 3\n0x4887a0\n0x4887d1"]
    BB4["Block 4\n0x48881d\n0x488827"]
    BB5["Block 5\n0x4887d3\n0x4887f6"]
    BB6["Block 6\n0x4887f8\n0x488802"]
    BB7["Block 7\n0x48882b\n0x48885c"]
    BB8["Block 8\n0x488860\n0x488871"]
    BB9["Block 9\n0x488873\n0x48887e"]
    BB10["Block 10\n0x488880\n0x488891"]
    BB11["Block 11\n0x488893\n0x488939"]
    BB12["Block 12\n0x488940\n0x488942"]
    BB13["Block 13\n0x488948\n0x488958"]
    BB14["Block 14\n0x48895e\n0x488993"]
    BB15["Block 15\n0x48899f\n0x4889b7"]
    BB16["Block 16\n0x488995\n0x48899d"]
    BB17["Block 17\n0x4889bb\n0x4889da"]
    BB18["Block 18\n0x4889e0\n0x4889e9"]
    BB19["Block 19\n0x4889ef\n0x488a0c"]
    BB20["Block 20\n0x488a18\n0x488a30"]
    BB21["Block 21\n0x488a0e\n0x488a16"]
    BB22["Block 22\n0x488a34\n0x488a53"]
    BB23["Block 23\n0x488a55\n0x488a5e"]
    BB24["Block 24\n0x488a60\n0x488a66"]
    BB25["Block 25\n0x488a68\n0x488a75"]
    BB26["Block 26\n0x488a77\n0x488a84"]
    BB27["Block 27\n0x488a86\n0x488a88"]
    BB28["Block 28\n0x488a8c\n0x488a91"]
    BB29["Block 29\n0x488a97\n0x488ab5"]
    BB30["Block 30\n0x488ab7\n0x488ac5"]
    BB31["Block 31\n0x488adb\n0x488adb"]
    BB32["Block 32\n0x488ac7\n0x488ad9"]
    BB33["Block 33\n0x488ae0\n0x488aff"]
    BB34["Block 34\n0x488b02\n0x488b3e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB29
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB12
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x488780 | 0x488798 | 0 | 2 |
| 1 | 0x488814 | 0x48881b | 1 | 1 |
| 2 | 0x48879a | 0x48879e | 1 | 1 |
| 3 | 0x4887a0 | 0x4887d1 | 2 | 2 |
| 4 | 0x48881d | 0x488827 | 1 | 1 |
| 5 | 0x4887d3 | 0x4887f6 | 1 | 2 |
| 6 | 0x4887f8 | 0x488802 | 1 | 1 |
| 7 | 0x48882b | 0x48885c | 3 | 2 |
| 8 | 0x488860 | 0x488871 | 2 | 2 |
| 9 | 0x488873 | 0x48887e | 2 | 2 |
| 10 | 0x488880 | 0x488891 | 2 | 2 |
| 11 | 0x488893 | 0x488939 | 2 | 1 |
| 12 | 0x488940 | 0x488942 | 2 | 2 |
| 13 | 0x488948 | 0x488958 | 1 | 2 |
| 14 | 0x48895e | 0x488993 | 1 | 2 |
| 15 | 0x48899f | 0x4889b7 | 1 | 1 |
| 16 | 0x488995 | 0x48899d | 1 | 1 |
| 17 | 0x4889bb | 0x4889da | 2 | 2 |
| 18 | 0x4889e0 | 0x4889e9 | 1 | 2 |
| 19 | 0x4889ef | 0x488a0c | 1 | 2 |
| 20 | 0x488a18 | 0x488a30 | 1 | 1 |
| 21 | 0x488a0e | 0x488a16 | 1 | 1 |
| 22 | 0x488a34 | 0x488a53 | 2 | 2 |
| 23 | 0x488a55 | 0x488a5e | 1 | 2 |
| 24 | 0x488a60 | 0x488a66 | 1 | 2 |
| 25 | 0x488a68 | 0x488a75 | 1 | 2 |
| 26 | 0x488a77 | 0x488a84 | 1 | 2 |
| 27 | 0x488a86 | 0x488a88 | 2 | 1 |
| 28 | 0x488a8c | 0x488a91 | 8 | 2 |
| 29 | 0x488a97 | 0x488ab5 | 2 | 2 |
| 30 | 0x488ab7 | 0x488ac5 | 1 | 2 |
| 31 | 0x488adb | 0x488adb | 1 | 1 |
| 32 | 0x488ac7 | 0x488ad9 | 1 | 1 |
| 33 | 0x488ae0 | 0x488aff | 2 | 1 |
| 34 | 0x488b02 | 0x488b3e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar10` | local | 5 |
| `cVar8` | local | 1 |
| `fStack_10` | local | 5 |
| `fStack_1c` | local | 5 |
| `fStack_20` | local | 6 |
| `fStack_24` | local | 5 |
| `fStack_28` | local | 6 |
| `fStack_4c` | local | 4 |
| `fStack_50` | local | 4 |
| `fStack_54` | local | 3 |
| `fStack_58` | local | 3 |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 5 |
| `fVar1` | local | 1 |
| `fVar12` | local | 9 |
| `fVar13` | local | 1 |
| `fVar14` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 4 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar9` | local | 3 |
| `iVar11` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar15` | local | 3 |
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
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x739de0, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485ef0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00488780["FUN_00488780"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00488780 -->|"call"| FUN_00464080_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00488780 -->|"call"| FUN_0053cbe0_callee
    None_callee[""]
    FUN_00488780 -->|"call"| None_callee
    None_callee[""]
    FUN_00488780 -->|"call"| None_callee
    FUN_00739de0_callee["FUN_00739de0"]
    FUN_00488780 -->|"call"| FUN_00739de0_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00488780 -->|"call"| FUN_004859d0_callee
    FUN_00485ef0_callee["FUN_00485ef0"]
    FUN_00488780 -->|"call"| FUN_00485ef0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x4887a2` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x488843` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x488897` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x4888a9` | No | No |  |
| `FUN_00739de0` | `—` | `0x739de0` | `0x48894e` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x488aa2` | No | No |  |
| `FUN_00485ef0` | `—` | `0x485ef0` | `0x488afa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dc20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
