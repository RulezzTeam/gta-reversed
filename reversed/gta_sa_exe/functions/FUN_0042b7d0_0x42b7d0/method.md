# Function: `FUN_0042b7d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42b7d0` |
| **Signature** | `undefined FUN_0042b7d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4018ab\n0x42b819"]
    BB1["Block 1\n0x42b820\n0x42b824"]
    BB2["Block 2\n0x42bb41\n0x42bb55"]
    BB3["Block 3\n0x42b82a\n0x42b874"]
    BB4["Block 4\n0x42b876\n0x42b890"]
    BB5["Block 5\n0x42b892\n0x42b8bf"]
    BB6["Block 6\n0x42b8c1\n0x42b8c1"]
    BB7["Block 7\n0x42b8c6\n0x42b8cd"]
    BB8["Block 8\n0x42b8d3\n0x42b8d7"]
    BB9["Block 9\n0x42bb41\n0x42bb55"]
    BB10["Block 10\n0x42b8dd\n0x42b900"]
    BB11["Block 11\n0x42b912\n0x42b912"]
    BB12["Block 12\n0x42b902\n0x42b910"]
    BB13["Block 13\n0x42b914\n0x42b930"]
    BB14["Block 14\n0x42b943\n0x42b949"]
    BB15["Block 15\n0x42b932\n0x42b941"]
    BB16["Block 16\n0x42b94c\n0x42b9b0"]
    BB17["Block 17\n0x42b9c0\n0x42b9da"]
    BB18["Block 18\n0x42b9b2\n0x42b9be"]
    BB19["Block 19\n0x42b9de\n0x42bab2"]
    BB20["Block 20\n0x42bab4\n0x42bab8"]
    BB21["Block 21\n0x42babc\n0x42bae3"]
    BB22["Block 22\n0x42bae5\n0x42baf8"]
    BB23["Block 23\n0x42bafa\n0x42bafa"]
    BB24["Block 24\n0x42bafc\n0x42bb0f"]
    BB25["Block 25\n0x42bb11\n0x42bb11"]
    BB26["Block 26\n0x42bb13\n0x42bb1e"]
    BB27["Block 27\n0x42bb20\n0x42bb24"]
    BB28["Block 28\n0x42bb28\n0x42bb39"]
    BB29["Block 29\n0x42bb3b\n0x42bb55"]
    BB30["Block 30\n0x42bb56\n0x42bb70"]
    BB31["Block 31\n0x42bb83\n0x42bb89"]
    BB32["Block 32\n0x42bb72\n0x42bb81"]
    BB33["Block 33\n0x42bb8c\n0x42bbdf"]
    BB34["Block 34\n0x42bc24\n0x42bc2b"]
    BB35["Block 35\n0x42bbe6\n0x42bc03"]
    BB36["Block 36\n0x42bc05\n0x42bc22"]
    BB37["Block 37\n0x42bc2e\n0x42bc2e"]
    BB38["Block 38\n0x42bc35\n0x42bc49"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB38
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4018ab | 0x42b819 | 0 | 1 |
| 1 | 0x42b820 | 0x42b824 | 2 | 2 |
| 2 | 0x42bb41 | 0x42bb55 | 1 | 0 |
| 3 | 0x42b82a | 0x42b874 | 1 | 2 |
| 4 | 0x42b876 | 0x42b890 | 1 | 2 |
| 5 | 0x42b892 | 0x42b8bf | 1 | 2 |
| 6 | 0x42b8c1 | 0x42b8c1 | 1 | 1 |
| 7 | 0x42b8c6 | 0x42b8cd | 4 | 2 |
| 8 | 0x42b8d3 | 0x42b8d7 | 1 | 2 |
| 9 | 0x42bb41 | 0x42bb55 | 1 | 0 |
| 10 | 0x42b8dd | 0x42b900 | 1 | 2 |
| 11 | 0x42b912 | 0x42b912 | 1 | 1 |
| 12 | 0x42b902 | 0x42b910 | 1 | 1 |
| 13 | 0x42b914 | 0x42b930 | 2 | 2 |
| 14 | 0x42b943 | 0x42b949 | 1 | 1 |
| 15 | 0x42b932 | 0x42b941 | 1 | 1 |
| 16 | 0x42b94c | 0x42b9b0 | 2 | 2 |
| 17 | 0x42b9c0 | 0x42b9da | 1 | 1 |
| 18 | 0x42b9b2 | 0x42b9be | 1 | 1 |
| 19 | 0x42b9de | 0x42bab2 | 2 | 2 |
| 20 | 0x42bab4 | 0x42bab8 | 1 | 1 |
| 21 | 0x42babc | 0x42bae3 | 2 | 2 |
| 22 | 0x42bae5 | 0x42baf8 | 1 | 2 |
| 23 | 0x42bafa | 0x42bafa | 1 | 1 |
| 24 | 0x42bafc | 0x42bb0f | 2 | 2 |
| 25 | 0x42bb11 | 0x42bb11 | 1 | 1 |
| 26 | 0x42bb13 | 0x42bb1e | 2 | 2 |
| 27 | 0x42bb20 | 0x42bb24 | 1 | 1 |
| 28 | 0x42bb28 | 0x42bb39 | 3 | 2 |
| 29 | 0x42bb3b | 0x42bb55 | 1 | 0 |
| 30 | 0x42bb56 | 0x42bb70 | 1 | 2 |
| 31 | 0x42bb83 | 0x42bb89 | 1 | 1 |
| 32 | 0x42bb72 | 0x42bb81 | 1 | 1 |
| 33 | 0x42bb8c | 0x42bbdf | 2 | 4 |
| 34 | 0x42bc24 | 0x42bc2b | 1 | 1 |
| 35 | 0x42bbe6 | 0x42bc03 | 1 | 1 |
| 36 | 0x42bc05 | 0x42bc22 | 1 | 1 |
| 37 | 0x42bc2e | 0x42bc2e | 3 | 1 |
| 38 | 0x42bc35 | 0x42bc49 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_74` | local | 6 |
| `bVar7` | local | 4 |
| `cVar8` | local | 3 |
| `fStack_30` | local | 11 |
| `fStack_3c` | local | 10 |
| `fStack_40` | local | 10 |
| `fStack_44` | local | 10 |
| `fStack_48` | local | 11 |
| `fStack_4c` | local | 11 |
| `fStack_50` | local | 11 |
| `fStack_54` | local | 20 |
| `fStack_58` | local | 12 |
| `fStack_5c` | local | 12 |
| `fStack_64` | local | 9 |
| `fStack_70` | local | 24 |
| `fVar12` | local | 2 |
| `fVar4` | local | 8 |
| `fVar5` | local | 6 |
| `iStack_68` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar9` | local | 4 |
| `pvStack_c` | local | 20 |
| `sVar11` | local | 3 |
| `uStack_6a` | local | 9 |
| `uStack_6c` | local | 18 |
| `uVar1` | local | 1 |
| `uVar10` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x424210, 8) |
| call_arg | callee: (ram, 0x568b80, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x536be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0042b7d0["FUN_0042b7d0"]
    FUN_01570100_caller["FUN_01570100"]
    FUN_01570100_caller --> FUN_0042b7d0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_0042b7d0
    FUN_004341c0_caller["FUN_004341c0"]
    FUN_004341c0_caller --> FUN_0042b7d0
    None_callee[""]
    FUN_0042b7d0 -->|"call"| None_callee
    None_callee[""]
    FUN_0042b7d0 -->|"call"| None_callee
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_0042b7d0 -->|"call"| FUN_0056e250_callee
    FUN_00424210_callee["FUN_00424210"]
    FUN_0042b7d0 -->|"call"| FUN_00424210_callee
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_0042b7d0 -->|"call"| FUN_00568b80_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0042b7d0 -->|"call"| FUN_006e2d50_callee
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_0042b7d0 -->|"call"| FUN_006b0a90_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042b7d0 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_0042b7d0 -->|"call"| FUN_005674e0_callee
    None_callee[""]
    FUN_0042b7d0 --->|"indirect"| None_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_0042b7d0 -->|"call"| FUN_00536be0_callee
    thunk_FUN_00401c57_callee["thunk_FUN_00401c57"]
    FUN_0042b7d0 -->|"call"| thunk_FUN_00401c57_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0042b7d0 -->|"call"| FUN_00563220_callee
    thunk_FUN_01563ce0_callee["thunk_FUN_01563ce0"]
    FUN_0042b7d0 -->|"call"| thunk_FUN_01563ce0_callee
    thunk_FUN_01568c10_callee["thunk_FUN_01568c10"]
    FUN_0042b7d0 -->|"call"| thunk_FUN_01568c10_callee
    thunk_FUN_004011ef_callee["thunk_FUN_004011ef"]
    FUN_0042b7d0 -->|"call"| thunk_FUN_004011ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01570100` | `—` | `0x1570100` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_004341c0` | `—` | `0x4341c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4018bb` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4018bb` | No | No |  |
| `FUN_0056e250` | `—` | `0x56e250` | `0x42b803` | No | No |  |
| `FUN_00424210` | `—` | `0x424210` | `0x42b86a` | No | No |  |
| `FUN_00568b80` | `—` | `0x568b80` | `0x42b8b1` | No | No |  |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x42b8e2` | No | No |  |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x42b909` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42baa8` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x42bad9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x42bb3f` | Yes | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x42bb56` | No | No |  |
| `thunk_FUN_00401c57` | `—` | `0x6af420` | `0x42bbbd` | No | Yes | FUN_00401c57 |
| `FUN_00563220` | `—` | `0x563220` | `0x42bbc3` | No | No |  |
| `thunk_FUN_01563ce0` | `—` | `0x41c4a0` | `0x42bbfb` | No | Yes | FUN_01563ce0 |
| `thunk_FUN_01568c10` | `—` | `0x41c600` | `0x42bc1a` | No | Yes | FUN_01568c10 |
| `thunk_FUN_004011ef` | `—` | `0x41c070` | `0x42bc26` | No | Yes | FUN_004011ef |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x157012f` | FUN_01570100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445125` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fae6` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42fb89` | FUN_004341c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
