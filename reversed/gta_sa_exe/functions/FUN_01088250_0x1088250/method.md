# Function: `FUN_01088250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088250` |
| **Signature** | `undefined FUN_01088250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x1088250\n0x108827e"]
    BB1["Block 1\n0x10882b6\n0x10882ca"]
    BB2["Block 2\n0x10882cc\n0x108841e"]
    BB3["Block 3\n0x1088280\n0x108829f"]
    BB4["Block 4\n0x10882a1\n0x10882ab"]
    BB5["Block 5\n0x10882ad\n0x108841e"]
    BB6["Block 6\n0x10882d3\n0x108833f"]
    BB7["Block 7\n0x1088348\n0x108837b"]
    BB8["Block 8\n0x108837d\n0x108838c"]
    BB9["Block 9\n0x1088394\n0x10883c9"]
    BB10["Block 10\n0x10883ef\n0x108840b"]
    BB11["Block 11\n0x10883cb\n0x10883ed"]
    BB12["Block 12\n0x1088341\n0x1088343"]
    BB13["Block 13\n0x1088411\n0x108841e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088250 | 0x108827e | 0 | 2 |
| 1 | 0x10882b6 | 0x10882ca | 1 | 2 |
| 2 | 0x10882cc | 0x108841e | 1 | 0 |
| 3 | 0x1088280 | 0x108829f | 1 | 2 |
| 4 | 0x10882a1 | 0x10882ab | 1 | 2 |
| 5 | 0x10882ad | 0x108841e | 2 | 0 |
| 6 | 0x10882d3 | 0x108833f | 2 | 2 |
| 7 | 0x1088348 | 0x108837b | 1 | 2 |
| 8 | 0x108837d | 0x108838c | 1 | 1 |
| 9 | 0x1088394 | 0x10883c9 | 2 | 2 |
| 10 | 0x10883ef | 0x108840b | 1 | 1 |
| 11 | 0x10883cb | 0x10883ed | 1 | 1 |
| 12 | 0x1088341 | 0x1088343 | 1 | 1 |
| 13 | 0x1088411 | 0x108841e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `pcVar4` | local | 6 |
| `pcVar5` | local | 6 |
| `puStack_c` | local | 20 |
| `pvStack_10` | local | 21 |
| `sVar3` | local | 2 |
| `uStack_14` | local | 20 |
| `uStack_8` | local | 25 |
| `uStack_81c` | local | 20 |
| `uStack_92c` | local | 10 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138a00, 8) |
| call_arg | callee: (ram, 0x1557836, 4) |
| call_arg | callee: (ram, 0x155782a, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1088050, 8) |
| call_arg | callee: (ram, 0x11355d0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1135390, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1135310, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| call_arg | callee: (ram, 0x1135610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088250["FUN_01088250"]
    FUN_010880a0_caller["FUN_010880a0"]
    FUN_010880a0_caller --> FUN_01088250
    FUN_01138a00_callee["FUN_01138a00"]
    FUN_01088250 -->|"call"| FUN_01138a00_callee
    None_callee[""]
    FUN_01088250 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01088250 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01088250 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01088250 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01088250 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01088250 -->|"call"| FUN_00d42820_callee
    FUN_01088050_callee["FUN_01088050"]
    FUN_01088250 -->|"call"| FUN_01088050_callee
    FUN_011355d0_callee["FUN_011355d0"]
    FUN_01088250 -->|"call"| FUN_011355d0_callee
    _strlen_callee["_strlen"]
    FUN_01088250 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_01088250 -->|"call"| _strlen_callee
    FUN_01135390_callee["FUN_01135390"]
    FUN_01088250 -->|"call"| FUN_01135390_callee
    _sprintf_callee["_sprintf"]
    FUN_01088250 -->|"call"| _sprintf_callee
    FUN_01135310_callee["FUN_01135310"]
    FUN_01088250 -->|"call"| FUN_01135310_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_01088250 -->|"call"| FUN_01135610_callee
    FUN_01135610_callee["FUN_01135610"]
    FUN_01088250 -->|"call"| FUN_01135610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010880a0` | `—` | `0x10880a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138a00` | `—` | `0x1138a00` | `0x1088274` | No | No |  |
| `(ram, 0x1557836, 4)` | `—` | `(ram, 0x1557836, 4)` | `0x108828c` | Yes | No |  |
| `(ram, 0x155782a, 4)` | `—` | `(ram, 0x155782a, 4)` | `0x10882c2` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x10882e6` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x108830d` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x1088313` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1088328` | No | No |  |
| `FUN_01088050` | `—` | `0x1088050` | `0x108832d` | No | No |  |
| `FUN_011355d0` | `—` | `0x11355d0` | `0x1088355` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1088368` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1088384` | No | No |  |
| `FUN_01135390` | `—` | `0x1135390` | `0x108839a` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x10883b0` | No | No |  |
| `FUN_01135310` | `—` | `0x1135310` | `0x10883c2` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x10883e2` | No | No |  |
| `FUN_01135610` | `—` | `0x1135610` | `0x1088406` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108811a` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088148` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10881ca` | FUN_010880a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
