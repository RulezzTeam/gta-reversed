# Function: `FUN_00437c2e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x437c2e` |
| **Signature** | `undefined FUN_00437c2e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x437c2e\n0x437c4d"]
    BB1["Block 1\n0x437c4f\n0x437c5a"]
    BB2["Block 2\n0x4382d0\n0x4382d4"]
    BB3["Block 3\n0x437c60\n0x437c89"]
    BB4["Block 4\n0x437ca3\n0x437cab"]
    BB5["Block 5\n0x437cad\n0x437cad"]
    BB6["Block 6\n0x437c90\n0x437c98"]
    BB7["Block 7\n0x437c9a\n0x437ca1"]
    BB8["Block 8\n0x437cb4\n0x437cbe"]
    BB9["Block 9\n0x437cc4\n0x437ce6"]
    BB10["Block 10\n0x437d5e\n0x437d66"]
    BB11["Block 11\n0x437ce8\n0x437cf8"]
    BB12["Block 12\n0x437cfb\n0x437d3b"]
    BB13["Block 13\n0x437d41\n0x437d59"]
    BB14["Block 14\n0x437d68\n0x437d6a"]
    BB15["Block 15\n0x437d6c\n0x437d75"]
    BB16["Block 16\n0x437d77\n0x437d79"]
    BB17["Block 17\n0x437d7b\n0x437db4"]
    BB18["Block 18\n0x437dba\n0x437dcd"]
    BB19["Block 19\n0x437ddc\n0x437ddc"]
    BB20["Block 20\n0x4381cc\n0x43823e"]
    BB21["Block 21\n0x438240\n0x438246"]
    BB22["Block 22\n0x438167\n0x43818f"]
    BB23["Block 23\n0x4381a1\n0x4381a1"]
    BB24["Block 24\n0x438191\n0x43819f"]
    BB25["Block 25\n0x4380be\n0x4380d6"]
    BB26["Block 26\n0x4380e0\n0x4380e0"]
    BB27["Block 27\n0x4380d8\n0x4380de"]
    BB28["Block 28\n0x4380e6\n0x4380f7"]
    BB29["Block 29\n0x438124\n0x438145"]
    BB30["Block 30\n0x438147\n0x438149"]
    BB31["Block 31\n0x4380f9\n0x438118"]
    BB32["Block 32\n0x43811a\n0x438122"]
    BB33["Block 33\n0x43814f\n0x438155"]
    BB34["Block 34\n0x43815b\n0x438162"]
    BB35["Block 35\n0x438248\n0x438254"]
    BB36["Block 36\n0x438256\n0x438256"]
    BB37["Block 37\n0x437f00\n0x437f2f"]
    BB38["Block 38\n0x437f35\n0x437f47"]
    BB39["Block 39\n0x437eb7\n0x437ee4"]
    BB40["Block 40\n0x437eea\n0x437efb"]
    BB41["Block 41\n0x43803e\n0x43804a"]
    BB42["Block 42\n0x43804c\n0x43804e"]
    BB43["Block 43\n0x438050\n0x438050"]
    BB44["Block 44\n0x438058\n0x43807a"]
    BB45["Block 45\n0x43807c\n0x438082"]
    BB46["Block 46\n0x438086\n0x438088"]
    BB47["Block 47\n0x43808e\n0x438090"]
    BB48["Block 48\n0x438092\n0x438094"]
    BB49["Block 49\n0x4380a2\n0x4380b9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB41
    BB18 -->|"switch case"| BB39
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB25
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 25 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x437c2e | 0x437c4d | 0 | 2 |
| 1 | 0x437c4f | 0x437c5a | 1 | 2 |
| 2 | 0x4382d0 | 0x4382d4 | 1 | 0 |
| 3 | 0x437c60 | 0x437c89 | 2 | 3 |
| 4 | 0x437ca3 | 0x437cab | 1 | 2 |
| 5 | 0x437cad | 0x437cad | 1 | 1 |
| 6 | 0x437c90 | 0x437c98 | 1 | 2 |
| 7 | 0x437c9a | 0x437ca1 | 1 | 1 |
| 8 | 0x437cb4 | 0x437cbe | 5 | 2 |
| 9 | 0x437cc4 | 0x437ce6 | 1 | 2 |
| 10 | 0x437d5e | 0x437d66 | 1 | 1 |
| 11 | 0x437ce8 | 0x437cf8 | 1 | 1 |
| 12 | 0x437cfb | 0x437d3b | 2 | 2 |
| 13 | 0x437d41 | 0x437d59 | 1 | 1 |
| 14 | 0x437d68 | 0x437d6a | 1 | 2 |
| 15 | 0x437d6c | 0x437d75 | 1 | 2 |
| 16 | 0x437d77 | 0x437d79 | 1 | 2 |
| 17 | 0x437d7b | 0x437db4 | 1 | 1 |
| 18 | 0x437dba | 0x437dcd | 4 | 17 |
| 19 | 0x437ddc | 0x437ddc | 1 | 1 |
| 20 | 0x4381cc | 0x43823e | 1 | 2 |
| 21 | 0x438240 | 0x438246 | 1 | 1 |
| 22 | 0x438167 | 0x43818f | 1 | 2 |
| 23 | 0x4381a1 | 0x4381a1 | 1 | 1 |
| 24 | 0x438191 | 0x43819f | 1 | 1 |
| 25 | 0x4380be | 0x4380d6 | 1 | 2 |
| 26 | 0x4380e0 | 0x4380e0 | 1 | 1 |
| 27 | 0x4380d8 | 0x4380de | 1 | 1 |
| 28 | 0x4380e6 | 0x4380f7 | 2 | 2 |
| 29 | 0x438124 | 0x438145 | 1 | 2 |
| 30 | 0x438147 | 0x438149 | 1 | 1 |
| 31 | 0x4380f9 | 0x438118 | 1 | 2 |
| 32 | 0x43811a | 0x438122 | 1 | 1 |
| 33 | 0x43814f | 0x438155 | 4 | 2 |
| 34 | 0x43815b | 0x438162 | 1 | 1 |
| 35 | 0x438248 | 0x438254 | 1 | 2 |
| 36 | 0x438256 | 0x438256 | 1 | 1 |
| 37 | 0x437f00 | 0x437f2f | 1 | 2 |
| 38 | 0x437f35 | 0x437f47 | 1 | 1 |
| 39 | 0x437eb7 | 0x437ee4 | 1 | 2 |
| 40 | 0x437eea | 0x437efb | 1 | 1 |
| 41 | 0x43803e | 0x43804a | 1 | 2 |
| 42 | 0x43804c | 0x43804e | 1 | 2 |
| 43 | 0x438050 | 0x438050 | 2 | 1 |
| 44 | 0x438058 | 0x43807a | 2 | 2 |
| 45 | 0x43807c | 0x438082 | 1 | 1 |
| 46 | 0x438086 | 0x438088 | 2 | 2 |
| 47 | 0x43808e | 0x438090 | 1 | 2 |
| 48 | 0x438092 | 0x438094 | 1 | 2 |
| 49 | 0x4380a2 | 0x4380b9 | 2 | 1 |
| 50 | 0x438096 | 0x43809d | 1 | 1 |
| 51 | 0x438007 | 0x43802d | 1 | 2 |
| 52 | 0x438033 | 0x438039 | 1 | 1 |
| 53 | 0x437fd0 | 0x437ff6 | 1 | 2 |
| 54 | 0x437ffc | 0x438002 | 1 | 1 |
| 55 | 0x437fb9 | 0x437fcb | 1 | 1 |
| 56 | 0x437f8e | 0x437fb4 | 1 | 1 |
| 57 | 0x437f63 | 0x437f89 | 1 | 1 |
| 58 | 0x437f4c | 0x437f5e | 1 | 1 |
| 59 | 0x4381a9 | 0x4381a9 | 3 | 1 |
| 60 | 0x4381af | 0x4381b4 | 2 | 1 |
| 61 | 0x4381ba | 0x4381ba | 3 | 2 |
| 62 | 0x4381c0 | 0x4381c7 | 1 | 1 |
| 63 | 0x437e2a | 0x437e6e | 1 | 2 |
| 64 | 0x437e80 | 0x437e86 | 1 | 1 |
| 65 | 0x437e70 | 0x437e7e | 1 | 1 |
| 66 | 0x437e8e | 0x437e99 | 2 | 2 |
| 67 | 0x437e9f | 0x437eb2 | 1 | 1 |
| 68 | 0x43825d | 0x43827b | 3 | 1 |
| 69 | 0x437dd4 | 0x437dda | 1 | 1 |
| 70 | 0x437de2 | 0x437e01 | 2 | 2 |
| 71 | 0x437e07 | 0x437e25 | 1 | 1 |
| 72 | 0x438282 | 0x4382bc | 24 | 2 |
| 73 | 0x4382be | 0x4382ca | 1 | 1 |
| 74 | 0x4382d0 | 0x4382d4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 4 |
| `bVar13` | local | 4 |
| `bVar2` | local | 1 |
| `cStack00000007` | local | 13 |
| `cVar11` | local | 25 |
| `cVar5` | local | 2 |
| `fStack00000008` | local | 40 |
| `fVar14` | local | 4 |
| `fVar15` | local | 2 |
| `iVar1` | local | 3 |
| `iVar10` | local | 4 |
| `iVar3` | local | 1 |
| `in_AL` | local | 1 |
| `pfVar6` | local | 3 |
| `pfVar9` | local | 3 |
| `puVar8` | local | 1 |
| `uStack0000000c` | local | 35 |
| `uStack00000010` | local | 36 |
| `uVar4` | local | 1 |
| `uVar7` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4222a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x44dd10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x432cb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x436a90, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x427fe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x427fe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00437c2e["FUN_00437c2e"]
    FUN_004013e0_caller["FUN_004013e0"]
    FUN_004013e0_caller --> FUN_00437c2e
    FUN_004222a0_callee["FUN_004222a0"]
    FUN_00437c2e -->|"call"| FUN_004222a0_callee
    FUN_0044dd10_callee["FUN_0044dd10"]
    FUN_00437c2e -->|"call"| FUN_0044dd10_callee
    FUN_00432cb0_callee["FUN_00432cb0"]
    FUN_00437c2e -->|"call"| FUN_00432cb0_callee
    FUN_00436a90_callee["FUN_00436a90"]
    FUN_00437c2e -->|"call"| FUN_00436a90_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_00437c2e -->|"call"| FUN_0040fdb0_callee
    FUN_00427fe0_callee["FUN_00427fe0"]
    FUN_00437c2e -->|"call"| FUN_00427fe0_callee
    FUN_00427fe0_callee["FUN_00427fe0"]
    FUN_00437c2e -->|"call"| FUN_00427fe0_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_00437c2e -->|"call"| FUN_0040fdb0_callee
    FUN_0041ccb0_callee["FUN_0041ccb0"]
    FUN_00437c2e -->|"call"| FUN_0041ccb0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00437c2e -->|"call"| FUN_0040fec0_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00437c2e -->|"call"| FUN_0040fe30_callee
    FUN_00436a90_callee["FUN_00436a90"]
    FUN_00437c2e -->|"call"| FUN_00436a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004013e0` | `—` | `0x4013e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004222a0` | `—` | `0x4222a0` | `0x437c61` | No | No |  |
| `FUN_0044dd10` | `—` | `0x44dd10` | `0x437d34` | No | No |  |
| `FUN_00432cb0` | `—` | `0x432cb0` | `0x437d51` | No | No |  |
| `FUN_00436a90` | `—` | `0x436a90` | `0x437e3f` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x437e5b` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x437eca` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x437f13` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x43817c` | No | No |  |
| `FUN_0041ccb0` | `—` | `0x41ccb0` | `0x438202` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x43820d` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x438219` | No | No |  |
| `FUN_00436a90` | `—` | `0x436a90` | `0x438272` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4013e6` | FUN_004013e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
