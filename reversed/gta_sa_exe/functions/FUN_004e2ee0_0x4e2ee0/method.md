# Function: `FUN_004e2ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e2ee0` |
| **Signature** | `undefined FUN_004e2ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x4e2ee0\n0x4e2f1b"]
    BB1["Block 1\n0x4e3324\n0x4e3329"]
    BB2["Block 2\n0x4e2f21\n0x4e2f2f"]
    BB3["Block 3\n0x4e2f31\n0x4e2f3a"]
    BB4["Block 4\n0x4e2f3c\n0x4e2f45"]
    BB5["Block 5\n0x4e2f47\n0x4e2f47"]
    BB6["Block 6\n0x4e2f4c\n0x4e2f53"]
    BB7["Block 7\n0x4e2f59\n0x4e2f61"]
    BB8["Block 8\n0x4e2f67\n0x4e2f70"]
    BB9["Block 9\n0x4e2f72\n0x4e2f74"]
    BB10["Block 10\n0x4e2f7a\n0x4e2f86"]
    BB11["Block 11\n0x4e2f8c\n0x4e2fc4"]
    BB12["Block 12\n0x4e2fc6\n0x4e2fc6"]
    BB13["Block 13\n0x4e2fc8\n0x4e2fd3"]
    BB14["Block 14\n0x4e2fd9\n0x4e2fe0"]
    BB15["Block 15\n0x4e2fee\n0x4e2ff4"]
    BB16["Block 16\n0x4e2fe2\n0x4e2fec"]
    BB17["Block 17\n0x4e2ff8\n0x4e300b"]
    BB18["Block 18\n0x4e3028\n0x4e3028"]
    BB19["Block 19\n0x4e300d\n0x4e301c"]
    BB20["Block 20\n0x4e301e\n0x4e3026"]
    BB21["Block 21\n0x4e3030\n0x4e305f"]
    BB22["Block 22\n0x4e3063\n0x4e3071"]
    BB23["Block 23\n0x4e3073\n0x4e3078"]
    BB24["Block 24\n0x4e307a\n0x4e3080"]
    BB25["Block 25\n0x4e3086\n0x4e30b9"]
    BB26["Block 26\n0x4e30fc\n0x4e3119"]
    BB27["Block 27\n0x4e311b\n0x4e3131"]
    BB28["Block 28\n0x4e3133\n0x4e3142"]
    BB29["Block 29\n0x4e314e\n0x4e315d"]
    BB30["Block 30\n0x4e315f\n0x4e315f"]
    BB31["Block 31\n0x4e3144\n0x4e314c"]
    BB32["Block 32\n0x4e3167\n0x4e3180"]
    BB33["Block 33\n0x4e3182\n0x4e3198"]
    BB34["Block 34\n0x4e319a\n0x4e31a9"]
    BB35["Block 35\n0x4e31b5\n0x4e31c4"]
    BB36["Block 36\n0x4e31c6\n0x4e31c6"]
    BB37["Block 37\n0x4e31ab\n0x4e31b3"]
    BB38["Block 38\n0x4e30bb\n0x4e30d4"]
    BB39["Block 39\n0x4e30e3\n0x4e30f7"]
    BB40["Block 40\n0x4e31ce\n0x4e31dd"]
    BB41["Block 41\n0x4e31df\n0x4e31ee"]
    BB42["Block 42\n0x4e31fa\n0x4e3209"]
    BB43["Block 43\n0x4e320b\n0x4e320b"]
    BB44["Block 44\n0x4e31f0\n0x4e31f8"]
    BB45["Block 45\n0x4e30d6\n0x4e30de"]
    BB46["Block 46\n0x4e3213\n0x4e323e"]
    BB47["Block 47\n0x4e3242\n0x4e327f"]
    BB48["Block 48\n0x4e3298\n0x4e32a3"]
    BB49["Block 49\n0x4e32a5\n0x4e32b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB47
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB38
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e2ee0 | 0x4e2f1b | 0 | 2 |
| 1 | 0x4e3324 | 0x4e3329 | 1 | 0 |
| 2 | 0x4e2f21 | 0x4e2f2f | 1 | 2 |
| 3 | 0x4e2f31 | 0x4e2f3a | 1 | 2 |
| 4 | 0x4e2f3c | 0x4e2f45 | 2 | 2 |
| 5 | 0x4e2f47 | 0x4e2f47 | 2 | 1 |
| 6 | 0x4e2f4c | 0x4e2f53 | 2 | 2 |
| 7 | 0x4e2f59 | 0x4e2f61 | 1 | 2 |
| 8 | 0x4e2f67 | 0x4e2f70 | 1 | 2 |
| 9 | 0x4e2f72 | 0x4e2f74 | 1 | 2 |
| 10 | 0x4e2f7a | 0x4e2f86 | 1 | 2 |
| 11 | 0x4e2f8c | 0x4e2fc4 | 2 | 2 |
| 12 | 0x4e2fc6 | 0x4e2fc6 | 1 | 1 |
| 13 | 0x4e2fc8 | 0x4e2fd3 | 2 | 2 |
| 14 | 0x4e2fd9 | 0x4e2fe0 | 1 | 2 |
| 15 | 0x4e2fee | 0x4e2ff4 | 1 | 1 |
| 16 | 0x4e2fe2 | 0x4e2fec | 1 | 1 |
| 17 | 0x4e2ff8 | 0x4e300b | 2 | 2 |
| 18 | 0x4e3028 | 0x4e3028 | 1 | 1 |
| 19 | 0x4e300d | 0x4e301c | 1 | 2 |
| 20 | 0x4e301e | 0x4e3026 | 1 | 1 |
| 21 | 0x4e3030 | 0x4e305f | 3 | 1 |
| 22 | 0x4e3063 | 0x4e3071 | 6 | 2 |
| 23 | 0x4e3073 | 0x4e3078 | 1 | 1 |
| 24 | 0x4e307a | 0x4e3080 | 2 | 2 |
| 25 | 0x4e3086 | 0x4e30b9 | 1 | 2 |
| 26 | 0x4e30fc | 0x4e3119 | 1 | 2 |
| 27 | 0x4e311b | 0x4e3131 | 1 | 2 |
| 28 | 0x4e3133 | 0x4e3142 | 1 | 2 |
| 29 | 0x4e314e | 0x4e315d | 1 | 2 |
| 30 | 0x4e315f | 0x4e315f | 2 | 1 |
| 31 | 0x4e3144 | 0x4e314c | 1 | 1 |
| 32 | 0x4e3167 | 0x4e3180 | 4 | 2 |
| 33 | 0x4e3182 | 0x4e3198 | 1 | 2 |
| 34 | 0x4e319a | 0x4e31a9 | 1 | 2 |
| 35 | 0x4e31b5 | 0x4e31c4 | 1 | 2 |
| 36 | 0x4e31c6 | 0x4e31c6 | 2 | 1 |
| 37 | 0x4e31ab | 0x4e31b3 | 1 | 1 |
| 38 | 0x4e30bb | 0x4e30d4 | 1 | 2 |
| 39 | 0x4e30e3 | 0x4e30f7 | 1 | 1 |
| 40 | 0x4e31ce | 0x4e31dd | 5 | 2 |
| 41 | 0x4e31df | 0x4e31ee | 1 | 2 |
| 42 | 0x4e31fa | 0x4e3209 | 1 | 2 |
| 43 | 0x4e320b | 0x4e320b | 2 | 1 |
| 44 | 0x4e31f0 | 0x4e31f8 | 1 | 1 |
| 45 | 0x4e30d6 | 0x4e30de | 1 | 1 |
| 46 | 0x4e3213 | 0x4e323e | 4 | 1 |
| 47 | 0x4e3242 | 0x4e327f | 2 | 2 |
| 48 | 0x4e3298 | 0x4e32a3 | 1 | 2 |
| 49 | 0x4e32a5 | 0x4e32b8 | 1 | 2 |
| 50 | 0x4e3281 | 0x4e3294 | 1 | 2 |
| 51 | 0x4e32ba | 0x4e32bc | 2 | 1 |
| 52 | 0x4e32be | 0x4e32be | 3 | 1 |
| 53 | 0x4e32c4 | 0x4e32cf | 2 | 2 |
| 54 | 0x4e32d1 | 0x4e32e2 | 1 | 2 |
| 55 | 0x4e32e4 | 0x4e32ea | 1 | 1 |
| 56 | 0x4e32ee | 0x4e32ff | 3 | 2 |
| 57 | 0x4e3301 | 0x4e330c | 1 | 0 |
| 58 | 0x4e3311 | 0x4e3329 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `cVar6` | local | 2 |
| `cVar7` | local | 3 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 16 |
| `fStack_4` | local | 5 |
| `fStack_8` | local | 7 |
| `fStack_c` | local | 7 |
| `fVar2` | local | 4 |
| `fVar3` | local | 1 |
| `fVar4` | local | 5 |
| `fVar9` | local | 2 |
| `iVar8` | local | 5 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x6011b0, 8) |
| call_arg | callee: (ram, 0x4d6870, 8) |
| call_arg | callee: (ram, 0x4d6870, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f2960, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4e2a90, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e2ee0["FUN_004e2ee0"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_004e2ee0
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004e2ee0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004e2ee0 --->|"indirect"| None_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004e2ee0 -->|"call"| FUN_004d9e50_callee
    FUN_006011b0_callee["FUN_006011b0"]
    FUN_004e2ee0 -->|"call"| FUN_006011b0_callee
    FUN_004d6870_callee["FUN_004d6870"]
    FUN_004e2ee0 -->|"call"| FUN_004d6870_callee
    FUN_004d6870_callee["FUN_004d6870"]
    FUN_004e2ee0 -->|"call"| FUN_004d6870_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004e2ee0 -->|"call"| FUN_004d9e50_callee
    FUN_004f2960_callee["FUN_004f2960"]
    FUN_004e2ee0 -->|"call"| FUN_004f2960_callee
    FUN_004e2a90_callee["FUN_004e2a90"]
    FUN_004e2ee0 -->|"call"| FUN_004e2a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4e2f14` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4e2f7e` | Yes | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4e3035` | No | No |  |
| `FUN_006011b0` | `—` | `0x6011b0` | `0x4e3073` | No | No |  |
| `FUN_004d6870` | `—` | `0x4d6870` | `0x4e310f` | No | No |  |
| `FUN_004d6870` | `—` | `0x4d6870` | `0x4e3176` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4e3218` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x4e330c` | No | No |  |
| `FUN_004e2a90` | `—` | `0x4e2a90` | `0x4e331f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8cdf` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
