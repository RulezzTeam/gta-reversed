# Function: `FUN_004b2b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2b00` |
| **Signature** | `undefined FUN_004b2b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2b00\n0x4b2b0f"]
    BB1["Block 1\n0x4b2b11\n0x4b2b17"]
    BB2["Block 2\n0x4b2b1a\n0x4b2b3c"]
    BB3["Block 3\n0x4b2b3e\n0x4b2b46"]
    BB4["Block 4\n0x4b2b49\n0x4b2b77"]
    BB5["Block 5\n0x4b2b85\n0x4b2b89"]
    BB6["Block 6\n0x4b2b8f\n0x4b2b94"]
    BB7["Block 7\n0x4b2b9a\n0x4b2ba7"]
    BB8["Block 8\n0x4b2bdc\n0x4b2be5"]
    BB9["Block 9\n0x4b2c09\n0x4b2c1c"]
    BB10["Block 10\n0x4b2be7\n0x4b2c07"]
    BB11["Block 11\n0x4b2c1e\n0x4b2c20"]
    BB12["Block 12\n0x4b2ba9\n0x4b2baf"]
    BB13["Block 13\n0x4b2bb5\n0x4b2bc7"]
    BB14["Block 14\n0x4b2bcd\n0x4b2bcd"]
    BB15["Block 15\n0x4b2bc9\n0x4b2bcb"]
    BB16["Block 16\n0x4b2bcf\n0x4b2bd4"]
    BB17["Block 17\n0x4b2c2a\n0x4b2c32"]
    BB18["Block 18\n0x4b2c34\n0x4b2c34"]
    BB19["Block 19\n0x4b2c37\n0x4b2c3c"]
    BB20["Block 20\n0x4b2c43\n0x4b2c43"]
    BB21["Block 21\n0x4b2c3e\n0x4b2c41"]
    BB22["Block 22\n0x4b2c46\n0x4b2c7b"]
    BB23["Block 23\n0x4b2c7d\n0x4b2c9c"]
    BB24["Block 24\n0x4b2ca4\n0x4b2caa"]
    BB25["Block 25\n0x4b2c9e\n0x4b2ca2"]
    BB26["Block 26\n0x4b2cac\n0x4b2cb8"]
    BB27["Block 27\n0x4b2cbe\n0x4b2ccd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB27
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2b00 | 0x4b2b0f | 0 | 2 |
| 1 | 0x4b2b11 | 0x4b2b17 | 1 | 0 |
| 2 | 0x4b2b1a | 0x4b2b3c | 1 | 2 |
| 3 | 0x4b2b3e | 0x4b2b46 | 1 | 0 |
| 4 | 0x4b2b49 | 0x4b2b77 | 1 | 1 |
| 5 | 0x4b2b85 | 0x4b2b89 | 2 | 2 |
| 6 | 0x4b2b8f | 0x4b2b94 | 1 | 2 |
| 7 | 0x4b2b9a | 0x4b2ba7 | 1 | 2 |
| 8 | 0x4b2bdc | 0x4b2be5 | 1 | 2 |
| 9 | 0x4b2c09 | 0x4b2c1c | 1 | 1 |
| 10 | 0x4b2be7 | 0x4b2c07 | 1 | 1 |
| 11 | 0x4b2c1e | 0x4b2c20 | 2 | 2 |
| 12 | 0x4b2ba9 | 0x4b2baf | 1 | 2 |
| 13 | 0x4b2bb5 | 0x4b2bc7 | 1 | 2 |
| 14 | 0x4b2bcd | 0x4b2bcd | 1 | 1 |
| 15 | 0x4b2bc9 | 0x4b2bcb | 1 | 1 |
| 16 | 0x4b2bcf | 0x4b2bd4 | 2 | 2 |
| 17 | 0x4b2c2a | 0x4b2c32 | 2 | 2 |
| 18 | 0x4b2c34 | 0x4b2c34 | 1 | 1 |
| 19 | 0x4b2c37 | 0x4b2c3c | 2 | 2 |
| 20 | 0x4b2c43 | 0x4b2c43 | 1 | 1 |
| 21 | 0x4b2c3e | 0x4b2c41 | 1 | 1 |
| 22 | 0x4b2c46 | 0x4b2c7b | 2 | 2 |
| 23 | 0x4b2c7d | 0x4b2c9c | 1 | 2 |
| 24 | 0x4b2ca4 | 0x4b2caa | 1 | 1 |
| 25 | 0x4b2c9e | 0x4b2ca2 | 1 | 1 |
| 26 | 0x4b2cac | 0x4b2cb8 | 7 | 2 |
| 27 | 0x4b2cbe | 0x4b2ccd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 2 |
| `fVar2` | local | 1 |
| `iStack_10` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `pfVar11` | local | 3 |
| `pfVar13` | local | 3 |
| `puVar12` | local | 1 |
| `uVar10` | local | 5 |
| `uVar7` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001c8, 4) |
| call_arg | callee: (ram, 0x4ac1e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2b00["FUN_004b2b00"]
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004b2b00
    FUN_00608970_callee["FUN_00608970"]
    FUN_004b2b00 -->|"call"| FUN_00608970_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b2b00 -->|"call"| FUN_0056e210_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b2b00 -->|"call"| FUN_005df8f0_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_004b2b00 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_004b2b00 -->|"call"| FUN_00608830_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_004b2b00 -->|"call"| FUN_00608830_callee
    None_callee[""]
    FUN_004b2b00 --->|"indirect"| None_callee
    FUN_004ac1e0_callee["FUN_004ac1e0"]
    FUN_004b2b00 -->|"call"| FUN_004ac1e0_callee
    None_callee[""]
    FUN_004b2b00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab420` | `—` | `0x4ab420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608970` | `—` | `0x608970` | `0x4b2b59` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b2bb7` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b2bde` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x4b2bef` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x4b2bfd` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x4b2c10` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2c81` | Yes | No |  |
| `FUN_004ac1e0` | `—` | `0x4ac1e0` | `0x4b2c92` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b2caa` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab506` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
