# Function: `FUN_006b89b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b89b0` |
| **Signature** | `undefined FUN_006b89b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x6b89b0\n0x6b8a0e"]
    BB1["Block 1\n0x6b8a20\n0x6b8a29"]
    BB2["Block 2\n0x6b8a2b\n0x6b8a4b"]
    BB3["Block 3\n0x6b8a5c\n0x6b8a66"]
    BB4["Block 4\n0x6b8a4d\n0x6b8a57"]
    BB5["Block 5\n0x6b8a6b\n0x6b8a70"]
    BB6["Block 6\n0x6b8aa4\n0x6b8aaa"]
    BB7["Block 7\n0x6b8a93\n0x6b8aa2"]
    BB8["Block 8\n0x6b8a88\n0x6b8a91"]
    BB9["Block 9\n0x6b8aad\n0x6b8aad"]
    BB10["Block 10\n0x6b8a77\n0x6b8a86"]
    BB11["Block 11\n0x6b8ab7\n0x6b8ac5"]
    BB12["Block 12\n0x6b8ac9\n0x6b8ac9"]
    BB13["Block 13\n0x6b8ac9\n0x6b8ac9"]
    BB14["Block 14\n0x6b8acb\n0x6b8ad4"]
    BB15["Block 15\n0x6b8ad4\n0x6b8ad4"]
    BB16["Block 16\n0x6b8ad6\n0x6b8af2"]
    BB17["Block 17\n0x6b8b00\n0x6b8b1b"]
    BB18["Block 18\n0x6b8b2a\n0x6b8b2e"]
    BB19["Block 19\n0x6b8b34\n0x6b8b46"]
    BB20["Block 20\n0x6b8bb2\n0x6b8bb2"]
    BB21["Block 21\n0x6b8b48\n0x6b8b50"]
    BB22["Block 22\n0x6b8b54\n0x6b8b54"]
    BB23["Block 23\n0x6b8b54\n0x6b8b54"]
    BB24["Block 24\n0x6b8b56\n0x6b8b5b"]
    BB25["Block 25\n0x6b8b5b\n0x6b8b5b"]
    BB26["Block 26\n0x6b8b60\n0x6b8b7c"]
    BB27["Block 27\n0x6b8b8a\n0x6b8bb0"]
    BB28["Block 28\n0x6b8b1d\n0x6b8b25"]
    BB29["Block 29\n0x6b8bbc\n0x6b8bc4"]
    BB30["Block 30\n0x6b8bc8\n0x6b8c04"]
    BB31["Block 31\n0x6b8c06\n0x6b8c0a"]
    BB32["Block 32\n0x6b8c0c\n0x6b8c13"]
    BB33["Block 33\n0x6b8c15\n0x6b8c19"]
    BB34["Block 34\n0x6b8c1c\n0x6b8c98"]
    BB35["Block 35\n0x6b8c9e\n0x6b8ca4"]
    BB36["Block 36\n0x6b8ca6\n0x6b8cb4"]
    BB37["Block 37\n0x6b8cb8\n0x6b8cb8"]
    BB38["Block 38\n0x6b8cb8\n0x6b8cb8"]
    BB39["Block 39\n0x6b8cba\n0x6b8cc1"]
    BB40["Block 40\n0x6b8cc1\n0x6b8cc1"]
    BB41["Block 41\n0x6b8cc3\n0x6b8cdb"]
    BB42["Block 42\n0x6b8ce1\n0x6b8cef"]
    BB43["Block 43\n0x6b8cf5\n0x6b8d3a"]
    BB44["Block 44\n0x6b8d40\n0x6b8d43"]
    BB45["Block 45\n0x6b8d4a\n0x6b8d4a"]
    BB46["Block 46\n0x6b8d45\n0x6b8d48"]
    BB47["Block 47\n0x6b8d4d\n0x6b8d68"]
    BB48["Block 48\n0x6b8d6a\n0x6b8d7c"]
    BB49["Block 49\n0x6b8d7e\n0x6b8d81"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB30
    BB4 -->|"fallthrough"| BB30
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB11
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB25
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB1
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB40
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB44
    BB48 -->|"branch true"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b89b0 | 0x6b8a0e | 0 | 1 |
| 1 | 0x6b8a20 | 0x6b8a29 | 2 | 2 |
| 2 | 0x6b8a2b | 0x6b8a4b | 1 | 2 |
| 3 | 0x6b8a5c | 0x6b8a66 | 1 | 1 |
| 4 | 0x6b8a4d | 0x6b8a57 | 1 | 1 |
| 5 | 0x6b8a6b | 0x6b8a70 | 1 | 5 |
| 6 | 0x6b8aa4 | 0x6b8aaa | 1 | 1 |
| 7 | 0x6b8a93 | 0x6b8aa2 | 1 | 1 |
| 8 | 0x6b8a88 | 0x6b8a91 | 1 | 1 |
| 9 | 0x6b8aad | 0x6b8aad | 2 | 1 |
| 10 | 0x6b8a77 | 0x6b8a86 | 1 | 1 |
| 11 | 0x6b8ab7 | 0x6b8ac5 | 4 | 1 |
| 12 | 0x6b8ac9 | 0x6b8ac9 | 2 | 2 |
| 13 | 0x6b8ac9 | 0x6b8ac9 | 1 | 1 |
| 14 | 0x6b8acb | 0x6b8ad4 | 1 | 1 |
| 15 | 0x6b8ad4 | 0x6b8ad4 | 2 | 2 |
| 16 | 0x6b8ad6 | 0x6b8af2 | 1 | 2 |
| 17 | 0x6b8b00 | 0x6b8b1b | 2 | 2 |
| 18 | 0x6b8b2a | 0x6b8b2e | 1 | 2 |
| 19 | 0x6b8b34 | 0x6b8b46 | 1 | 2 |
| 20 | 0x6b8bb2 | 0x6b8bb2 | 1 | 1 |
| 21 | 0x6b8b48 | 0x6b8b50 | 1 | 1 |
| 22 | 0x6b8b54 | 0x6b8b54 | 2 | 2 |
| 23 | 0x6b8b54 | 0x6b8b54 | 1 | 1 |
| 24 | 0x6b8b56 | 0x6b8b5b | 1 | 1 |
| 25 | 0x6b8b5b | 0x6b8b5b | 2 | 2 |
| 26 | 0x6b8b60 | 0x6b8b7c | 1 | 2 |
| 27 | 0x6b8b8a | 0x6b8bb0 | 2 | 1 |
| 28 | 0x6b8b1d | 0x6b8b25 | 1 | 1 |
| 29 | 0x6b8bbc | 0x6b8bc4 | 4 | 1 |
| 30 | 0x6b8bc8 | 0x6b8c04 | 3 | 2 |
| 31 | 0x6b8c06 | 0x6b8c0a | 1 | 2 |
| 32 | 0x6b8c0c | 0x6b8c13 | 2 | 1 |
| 33 | 0x6b8c15 | 0x6b8c19 | 1 | 1 |
| 34 | 0x6b8c1c | 0x6b8c98 | 2 | 2 |
| 35 | 0x6b8c9e | 0x6b8ca4 | 1 | 2 |
| 36 | 0x6b8ca6 | 0x6b8cb4 | 1 | 1 |
| 37 | 0x6b8cb8 | 0x6b8cb8 | 2 | 2 |
| 38 | 0x6b8cb8 | 0x6b8cb8 | 1 | 1 |
| 39 | 0x6b8cba | 0x6b8cc1 | 1 | 1 |
| 40 | 0x6b8cc1 | 0x6b8cc1 | 2 | 2 |
| 41 | 0x6b8cc3 | 0x6b8cdb | 1 | 2 |
| 42 | 0x6b8ce1 | 0x6b8cef | 2 | 1 |
| 43 | 0x6b8cf5 | 0x6b8d3a | 2 | 1 |
| 44 | 0x6b8d40 | 0x6b8d43 | 2 | 2 |
| 45 | 0x6b8d4a | 0x6b8d4a | 1 | 1 |
| 46 | 0x6b8d45 | 0x6b8d48 | 1 | 1 |
| 47 | 0x6b8d4d | 0x6b8d68 | 2 | 2 |
| 48 | 0x6b8d6a | 0x6b8d7c | 1 | 2 |
| 49 | 0x6b8d7e | 0x6b8d81 | 1 | 1 |
| 50 | 0x6b8d84 | 0x6b8dce | 2 | 2 |
| 51 | 0x6b8dd0 | 0x6b8df1 | 1 | 1 |
| 52 | 0x6b8df3 | 0x6b8dfb | 2 | 2 |
| 53 | 0x6b8dfd | 0x6b8e00 | 1 | 1 |
| 54 | 0x6b8e04 | 0x6b8e14 | 2 | 2 |
| 55 | 0x6b8e1a | 0x6b8e20 | 1 | 2 |
| 56 | 0x6b8e26 | 0x6b8e3b | 1 | 2 |
| 57 | 0x6b8e3d | 0x6b8e3d | 1 | 1 |
| 58 | 0x6b8e40 | 0x6b8e56 | 2 | 2 |
| 59 | 0x6b8e58 | 0x6b8e66 | 1 | 2 |
| 60 | 0x6b8e68 | 0x6b8e7c | 1 | 2 |
| 61 | 0x6b8e7e | 0x6b8e80 | 1 | 1 |
| 62 | 0x6b8e86 | 0x6b8e86 | 2 | 1 |
| 63 | 0x6b8e89 | 0x6b8e97 | 2 | 1 |
| 64 | 0x6b8e9a | 0x6b8ea3 | 2 | 2 |
| 65 | 0x6b8ea5 | 0x6b8eac | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 1 |
| `fStack_44` | local | 5 |
| `fStack_48` | local | 4 |
| `fStack_64` | local | 10 |
| `fStack_8` | local | 19 |
| `fStack_c` | local | 19 |
| `fVar1` | local | 11 |
| `fVar2` | local | 5 |
| `fVar3` | local | 1 |
| `iVar10` | local | 8 |
| `iVar11` | local | 4 |
| `iVar13` | local | 4 |
| `iVar8` | local | 18 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 1 |
| `psVar5` | local | 1 |
| `puVar12` | local | 9 |
| `puVar7` | local | 12 |
| `sVar6` | local | 6 |
| `uStack_10` | local | 14 |
| `uStack_4c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b89b0["FUN_006b89b0"]
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_006b89b0
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_006b89b0 -->|"call"| FUN_007f25a0_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_006b89b0 -->|"call"| FUN_007f25a0_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_006b89b0 -->|"call"| FUN_007f25a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bf437` | `—` | `0x6bf437` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x6b8ae1` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x6b8b6b` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x6b8cce` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf768` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871420` | — | — | DATA | No | Yes |
| `0x8715e8` | — | — | DATA | No | Yes |
