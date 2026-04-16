# Function: `FUN_00464dcf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464dcf` |
| **Signature** | `undefined FUN_00464dcf(void)` |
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
    BB0["Block 0\n0x464dcf\n0x464dd2"]
    BB1["Block 1\n0x464ddc\n0x464ddc"]
    BB2["Block 2\n0x464dd4\n0x464dda"]
    BB3["Block 3\n0x464dde\n0x464ded"]
    BB4["Block 4\n0x464def\n0x464e02"]
    BB5["Block 5\n0x464e05\n0x464e07"]
    BB6["Block 6\n0x464e80\n0x464e86"]
    BB7["Block 7\n0x464e88\n0x464e93"]
    BB8["Block 8\n0x464e97\n0x464ec7"]
    BB9["Block 9\n0x464ec9\n0x464ed4"]
    BB10["Block 10\n0x464ed6\n0x464edc"]
    BB11["Block 11\n0x464f0a\n0x464f49"]
    BB12["Block 12\n0x464ede\n0x464f07"]
    BB13["Block 13\n0x464e09\n0x464e7d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464dcf | 0x464dd2 | 0 | 2 |
| 1 | 0x464ddc | 0x464ddc | 1 | 1 |
| 2 | 0x464dd4 | 0x464dda | 1 | 1 |
| 3 | 0x464dde | 0x464ded | 2 | 2 |
| 4 | 0x464def | 0x464e02 | 1 | 1 |
| 5 | 0x464e05 | 0x464e07 | 2 | 2 |
| 6 | 0x464e80 | 0x464e86 | 1 | 2 |
| 7 | 0x464e88 | 0x464e93 | 1 | 1 |
| 8 | 0x464e97 | 0x464ec7 | 2 | 2 |
| 9 | 0x464ec9 | 0x464ed4 | 1 | 2 |
| 10 | 0x464ed6 | 0x464edc | 1 | 2 |
| 11 | 0x464f0a | 0x464f49 | 3 | 0 |
| 12 | 0x464ede | 0x464f07 | 1 | 0 |
| 13 | 0x464e09 | 0x464e7d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `param_10` | param | 14 |
| `param_11` | param | 14 |
| `param_2` | param | 16 |
| `param_3` | param | 16 |
| `param_4` | param | 16 |
| `param_5` | param | 14 |
| `param_7` | param | 14 |
| `param_8` | param | 14 |
| `param_9` | param | 17 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 19 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_8 | undefined4 * |
| parameter | param_7 | undefined4 * |
| parameter | param_10 | char |
| parameter | param_9 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_5 | undefined4 |
| parameter | param_11 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x569660, 8) |
| call_arg | callee: (ram, 0x536be0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x486b00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x536be0, 8) |
| call_arg | callee: (ram, 0x486b00, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x5f7ad0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00464dcf["FUN_00464dcf"]
    FUN_004082b1_caller["FUN_004082b1"]
    FUN_004082b1_caller --> FUN_00464dcf
    FUN_00569660_callee["FUN_00569660"]
    FUN_00464dcf -->|"call"| FUN_00569660_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_00464dcf -->|"call"| FUN_00536be0_callee
    None_callee[""]
    FUN_00464dcf --->|"indirect"| None_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_00464dcf -->|"call"| FUN_00486b00_callee
    FUN_00536be0_callee["FUN_00536be0"]
    FUN_00464dcf -->|"call"| FUN_00536be0_callee
    FUN_00486b00_callee["FUN_00486b00"]
    FUN_00464dcf -->|"call"| FUN_00486b00_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00464dcf -->|"call"| FUN_005f7e80_callee
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_00464dcf -->|"call"| FUN_005f69c0_callee
    FUN_005f7ad0_callee["FUN_005f7ad0"]
    FUN_00464dcf -->|"call"| FUN_005f7ad0_callee
    None_callee[""]
    FUN_00464dcf --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004082b1` | `—` | `0x4082b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00569660` | `—` | `0x569660` | `0x464df9` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x464e0b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x464e4f` | Yes | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x464e70` | No | No |  |
| `FUN_00536be0` | `—` | `0x536be0` | `0x464e8a` | No | No |  |
| `FUN_00486b00` | `—` | `0x486b00` | `0x464eb5` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x464ebb` | No | No |  |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x464ecd` | No | No |  |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` | `0x464efd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x464f41` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4082b7` | FUN_004082b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
