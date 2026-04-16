# Function: `FUN_0066ebe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66ebe0` |
| **Signature** | `undefined FUN_0066ebe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x66ebe0\n0x66ebef"]
    BB1["Block 1\n0x66ebf5\n0x66ec0b"]
    BB2["Block 2\n0x66ec11\n0x66ec1b"]
    BB3["Block 3\n0x66ec1d\n0x66ec1d"]
    BB4["Block 4\n0x66ec20\n0x66ec22"]
    BB5["Block 5\n0x66ec31\n0x66ecf3"]
    BB6["Block 6\n0x66ed71\n0x66ed76"]
    BB7["Block 7\n0x66ecf5\n0x66ed12"]
    BB8["Block 8\n0x66ed1e\n0x66ed29"]
    BB9["Block 9\n0x66ed2b\n0x66ed2d"]
    BB10["Block 10\n0x66ed14\n0x66ed1c"]
    BB11["Block 11\n0x66ed33\n0x66ed37"]
    BB12["Block 12\n0x66ed55\n0x66ed6f"]
    BB13["Block 13\n0x66ed39\n0x66ed53"]
    BB14["Block 14\n0x66ed79\n0x66ed79"]
    BB15["Block 15\n0x66ed7c\n0x66ed81"]
    BB16["Block 16\n0x66eda0\n0x66edaa"]
    BB17["Block 17\n0x66edab\n0x66edaf"]
    BB18["Block 18\n0x66ed83\n0x66ed9d"]
    BB19["Block 19\n0x66ec24\n0x66ec2e"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66ebe0 | 0x66ebef | 0 | 2 |
| 1 | 0x66ebf5 | 0x66ec0b | 1 | 2 |
| 2 | 0x66ec11 | 0x66ec1b | 1 | 2 |
| 3 | 0x66ec1d | 0x66ec1d | 1 | 1 |
| 4 | 0x66ec20 | 0x66ec22 | 2 | 2 |
| 5 | 0x66ec31 | 0x66ecf3 | 1 | 2 |
| 6 | 0x66ed71 | 0x66ed76 | 1 | 1 |
| 7 | 0x66ecf5 | 0x66ed12 | 1 | 2 |
| 8 | 0x66ed1e | 0x66ed29 | 1 | 2 |
| 9 | 0x66ed2b | 0x66ed2d | 1 | 1 |
| 10 | 0x66ed14 | 0x66ed1c | 1 | 1 |
| 11 | 0x66ed33 | 0x66ed37 | 3 | 2 |
| 12 | 0x66ed55 | 0x66ed6f | 1 | 1 |
| 13 | 0x66ed39 | 0x66ed53 | 1 | 1 |
| 14 | 0x66ed79 | 0x66ed79 | 3 | 1 |
| 15 | 0x66ed7c | 0x66ed81 | 2 | 2 |
| 16 | 0x66eda0 | 0x66edaa | 1 | 1 |
| 17 | 0x66edab | 0x66edaf | 2 | 0 |
| 18 | 0x66ed83 | 0x66ed9d | 1 | 0 |
| 19 | 0x66ec24 | 0x66ec2e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `iVar10` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar11` | local | 2 |
| `pfVar12` | local | 1 |
| `piVar9` | local | 1 |
| `uVar13` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6698e0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x669980, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066ebe0["FUN_0066ebe0"]
    FUN_00671800_caller["FUN_00671800"]
    FUN_00671800_caller --> FUN_0066ebe0
    FUN_006718d0_caller["FUN_006718d0"]
    FUN_006718d0_caller --> FUN_0066ebe0
    FUN_006698e0_callee["FUN_006698e0"]
    FUN_0066ebe0 -->|"call"| FUN_006698e0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066ebe0 -->|"call"| FUN_0059c910_callee
    FUN_00669980_callee["FUN_00669980"]
    FUN_0066ebe0 -->|"call"| FUN_00669980_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0066ebe0 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671800` | `—` | `0x671800` |
| `FUN_006718d0` | `—` | `0x6718d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006698e0` | `—` | `0x6698e0` | `0x66ec45` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66ec8e` | No | No |  |
| `FUN_00669980` | `—` | `0x669980` | `0x66eca2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x66ecc5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6718b3` | FUN_00671800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671a97` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
