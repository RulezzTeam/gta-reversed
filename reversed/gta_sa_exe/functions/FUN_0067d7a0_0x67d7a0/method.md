# Function: `FUN_0067d7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d7a0` |
| **Signature** | `undefined FUN_0067d7a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x67d7a0\n0x67d7bb"]
    BB1["Block 1\n0x67d7bd\n0x67d7d0"]
    BB2["Block 2\n0x67d7d2\n0x67d7e6"]
    BB3["Block 3\n0x67d827\n0x67d830"]
    BB4["Block 4\n0x67d832\n0x67d85d"]
    BB5["Block 5\n0x67d7e8\n0x67d817"]
    BB6["Block 6\n0x67d85f\n0x67d871"]
    BB7["Block 7\n0x67d873\n0x67d881"]
    BB8["Block 8\n0x67d883\n0x67d891"]
    BB9["Block 9\n0x67d893\n0x67d895"]
    BB10["Block 10\n0x67d897\n0x67d8a5"]
    BB11["Block 11\n0x67d8a7\n0x67d8b5"]
    BB12["Block 12\n0x67d8b7\n0x67d8bf"]
    BB13["Block 13\n0x67d8c1\n0x67d8cf"]
    BB14["Block 14\n0x67d8d1\n0x67d8ed"]
    BB15["Block 15\n0x67d8ef\n0x67d8ef"]
    BB16["Block 16\n0x67d8f5\n0x67d905"]
    BB17["Block 17\n0x67d911\n0x67d918"]
    BB18["Block 18\n0x67d907\n0x67d90f"]
    BB19["Block 19\n0x67d919\n0x67d92c"]
    BB20["Block 20\n0x67d92e\n0x67d93b"]
    BB21["Block 21\n0x67d93e\n0x67d95c"]
    BB22["Block 22\n0x67d819\n0x67d819"]
    BB23["Block 23\n0x67d820\n0x67d824"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d7a0 | 0x67d7bb | 0 | 2 |
| 1 | 0x67d7bd | 0x67d7d0 | 1 | 2 |
| 2 | 0x67d7d2 | 0x67d7e6 | 1 | 2 |
| 3 | 0x67d827 | 0x67d830 | 1 | 2 |
| 4 | 0x67d832 | 0x67d85d | 1 | 2 |
| 5 | 0x67d7e8 | 0x67d817 | 1 | 2 |
| 6 | 0x67d85f | 0x67d871 | 3 | 2 |
| 7 | 0x67d873 | 0x67d881 | 1 | 2 |
| 8 | 0x67d883 | 0x67d891 | 2 | 1 |
| 9 | 0x67d893 | 0x67d895 | 2 | 2 |
| 10 | 0x67d897 | 0x67d8a5 | 1 | 2 |
| 11 | 0x67d8a7 | 0x67d8b5 | 2 | 1 |
| 12 | 0x67d8b7 | 0x67d8bf | 2 | 2 |
| 13 | 0x67d8c1 | 0x67d8cf | 1 | 2 |
| 14 | 0x67d8d1 | 0x67d8ed | 1 | 2 |
| 15 | 0x67d8ef | 0x67d8ef | 1 | 1 |
| 16 | 0x67d8f5 | 0x67d905 | 4 | 2 |
| 17 | 0x67d911 | 0x67d918 | 1 | 1 |
| 18 | 0x67d907 | 0x67d90f | 1 | 1 |
| 19 | 0x67d919 | 0x67d92c | 2 | 2 |
| 20 | 0x67d92e | 0x67d93b | 1 | 1 |
| 21 | 0x67d93e | 0x67d95c | 2 | 0 |
| 22 | 0x67d819 | 0x67d819 | 2 | 1 |
| 23 | 0x67d820 | 0x67d824 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fVar1` | local | 5 |
| `fVar5` | local | 1 |
| `iVar3` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar4` | local | 4 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x55e770, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x441e10, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x559af0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0067d7a0["FUN_0067d7a0"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067d7a0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067d7a0 -->|"call"| FUN_004d68b0_callee
    FUN_0055e770_callee["FUN_0055e770"]
    FUN_0067d7a0 -->|"call"| FUN_0055e770_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0067d7a0 -->|"call"| FUN_005df8f0_callee
    thunk_FUN_0040593e_callee["thunk_FUN_0040593e"]
    FUN_0067d7a0 -->|"call"| thunk_FUN_0040593e_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067d7a0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067d7a0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0067d7a0 -->|"call"| FUN_004d68b0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0067d7a0 -->|"call"| FUN_004d4610_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0067d7a0 -->|"call"| FUN_00559af0_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0067d7a0 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67d7ae` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67d7c3` | No | No |  |
| `FUN_0055e770` | `—` | `0x55e770` | `0x67d7df` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x67d829` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x67d853` | No | Yes | FUN_0040593e |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67d865` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67d889` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x67d8ad` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67d919` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x67d930` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x67d947` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x680d7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
