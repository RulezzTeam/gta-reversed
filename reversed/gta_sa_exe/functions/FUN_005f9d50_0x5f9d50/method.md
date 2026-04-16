# Function: `FUN_005f9d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9d50` |
| **Signature** | `undefined FUN_005f9d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9d50\n0x5f9d75"]
    BB1["Block 1\n0x5f9d7b\n0x5f9d8b"]
    BB2["Block 2\n0x5f9d91\n0x5f9d96"]
    BB3["Block 3\n0x5f9d9d\n0x5f9d9d"]
    BB4["Block 4\n0x5f9d98\n0x5f9d9b"]
    BB5["Block 5\n0x5f9da0\n0x5f9da5"]
    BB6["Block 6\n0x5f9dac\n0x5f9dac"]
    BB7["Block 7\n0x5f9da7\n0x5f9daa"]
    BB8["Block 8\n0x5f9daf\n0x5f9de0"]
    BB9["Block 9\n0x5f9de6\n0x5f9df1"]
    BB10["Block 10\n0x5f9df7\n0x5f9dff"]
    BB11["Block 11\n0x5f9e05\n0x5f9e0d"]
    BB12["Block 12\n0x5f9eef\n0x5f9efe"]
    BB13["Block 13\n0x5f9f03\n0x5f9f07"]
    BB14["Block 14\n0x5f9f0d\n0x5f9f20"]
    BB15["Block 15\n0x5f9f7e\n0x5f9fd4"]
    BB16["Block 16\n0x5f9f22\n0x5f9f7c"]
    BB17["Block 17\n0x5f9fd8\n0x5f9fe3"]
    BB18["Block 18\n0x5f9fe8\n0x5f9ffc"]
    BB19["Block 19\n0x5f9e13\n0x5f9e1c"]
    BB20["Block 20\n0x5f9e22\n0x5f9e31"]
    BB21["Block 21\n0x5f9e36\n0x5f9e3a"]
    BB22["Block 22\n0x5f9e40\n0x5f9e4e"]
    BB23["Block 23\n0x5f9e54\n0x5f9ecb"]
    BB24["Block 24\n0x5f9ed0\n0x5f9ee4"]
    BB25["Block 25\n0x5fa005\n0x5fa01c"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9d50 | 0x5f9d75 | 0 | 2 |
| 1 | 0x5f9d7b | 0x5f9d8b | 1 | 2 |
| 2 | 0x5f9d91 | 0x5f9d96 | 1 | 2 |
| 3 | 0x5f9d9d | 0x5f9d9d | 1 | 1 |
| 4 | 0x5f9d98 | 0x5f9d9b | 1 | 1 |
| 5 | 0x5f9da0 | 0x5f9da5 | 2 | 2 |
| 6 | 0x5f9dac | 0x5f9dac | 1 | 1 |
| 7 | 0x5f9da7 | 0x5f9daa | 1 | 1 |
| 8 | 0x5f9daf | 0x5f9de0 | 2 | 2 |
| 9 | 0x5f9de6 | 0x5f9df1 | 1 | 2 |
| 10 | 0x5f9df7 | 0x5f9dff | 1 | 2 |
| 11 | 0x5f9e05 | 0x5f9e0d | 1 | 2 |
| 12 | 0x5f9eef | 0x5f9efe | 3 | 1 |
| 13 | 0x5f9f03 | 0x5f9f07 | 2 | 2 |
| 14 | 0x5f9f0d | 0x5f9f20 | 1 | 2 |
| 15 | 0x5f9f7e | 0x5f9fd4 | 1 | 1 |
| 16 | 0x5f9f22 | 0x5f9f7c | 1 | 1 |
| 17 | 0x5f9fd8 | 0x5f9fe3 | 2 | 1 |
| 18 | 0x5f9fe8 | 0x5f9ffc | 2 | 2 |
| 19 | 0x5f9e13 | 0x5f9e1c | 1 | 2 |
| 20 | 0x5f9e22 | 0x5f9e31 | 1 | 1 |
| 21 | 0x5f9e36 | 0x5f9e3a | 2 | 2 |
| 22 | 0x5f9e40 | 0x5f9e4e | 1 | 2 |
| 23 | 0x5f9e54 | 0x5f9ecb | 1 | 1 |
| 24 | 0x5f9ed0 | 0x5f9ee4 | 3 | 2 |
| 25 | 0x5fa005 | 0x5fa01c | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 25 |
| `iStack_90` | local | 3 |
| `iStack_94` | local | 3 |
| `iVar1` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar4` | local | 3 |
| `piVar5` | local | 6 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3ae0, 8) |
| call_arg | callee: (ram, 0x65fac0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x65fb60, 8) |
| call_arg | callee: (ram, 0x65fed0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x65fed0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x65ff60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f9d50["FUN_005f9d50"]
    FUN_005fbb90_caller["FUN_005fbb90"]
    FUN_005fbb90_caller --> FUN_005f9d50
    FUN_006d3ae0_callee["FUN_006d3ae0"]
    FUN_005f9d50 -->|"call"| FUN_006d3ae0_callee
    FUN_0065fac0_callee["FUN_0065fac0"]
    FUN_005f9d50 -->|"call"| FUN_0065fac0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9d50 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9d50 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9d50 -->|"call"| FUN_0061a3a0_callee
    FUN_0065fb60_callee["FUN_0065fb60"]
    FUN_005f9d50 -->|"call"| FUN_0065fb60_callee
    FUN_0065fed0_callee["FUN_0065fed0"]
    FUN_005f9d50 -->|"call"| FUN_0065fed0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9d50 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9d50 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9d50 -->|"call"| FUN_0061a3a0_callee
    FUN_0065fed0_callee["FUN_0065fed0"]
    FUN_005f9d50 -->|"call"| FUN_0065fed0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9d50 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9d50 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9d50 -->|"call"| FUN_0061a3a0_callee
    FUN_0065ff60_callee["FUN_0065ff60"]
    FUN_005f9d50 -->|"call"| FUN_0065ff60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbb90` | `—` | `0x5fbb90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d3ae0` | `—` | `0x6d3ae0` | `0x5f9e46` | No | No |  |
| `FUN_0065fac0` | `—` | `0x65fac0` | `0x5f9e6d` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9e81` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9ea2` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9eb7` | No | No |  |
| `FUN_0065fb60` | `—` | `0x65fb60` | `0x5f9ecb` | No | No |  |
| `FUN_0065fed0` | `—` | `0x65fed0` | `0x5f9f29` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9f3d` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9f5e` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9f73` | No | No |  |
| `FUN_0065fed0` | `—` | `0x65fed0` | `0x5f9f85` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9f99` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9fba` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9fcf` | No | No |  |
| `FUN_0065ff60` | `—` | `0x65ff60` | `0x5f9fe3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbc34` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbc4a` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005f9d50 | — | READ | Yes | Yes |
