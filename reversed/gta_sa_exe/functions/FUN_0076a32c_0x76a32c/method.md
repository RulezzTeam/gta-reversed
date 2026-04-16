# Function: `FUN_0076a32c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a32c` |
| **Signature** | `undefined FUN_0076a32c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x76a32c\n0x76a33e"]
    BB1["Block 1\n0x76a33e\n0x76a33e"]
    BB2["Block 2\n0x76a34f\n0x76a3d7"]
    BB3["Block 3\n0x76a3d9\n0x76a3ef"]
    BB4["Block 4\n0x76a3f2\n0x76a3fb"]
    BB5["Block 5\n0x76a403\n0x76a408"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a32c | 0x76a33e | 0 | 1 |
| 1 | 0x76a33e | 0x76a33e | 2 | 2 |
| 2 | 0x76a34f | 0x76a3d7 | 1 | 2 |
| 3 | 0x76a3d9 | 0x76a3ef | 1 | 1 |
| 4 | 0x76a3f2 | 0x76a3fb | 2 | 1 |
| 5 | 0x76a403 | 0x76a408 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `pfVar16` | local | 3 |
| `uVar17` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_1 | float * |
| parameter | param_6 | int |
| parameter | param_4 | int |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000218, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| call_arg | callee: (ram, 0x766171, 8) |
| global_write | addr: (unique, 0x10000218, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a32c["FUN_0076a32c"]
    FUN_00766171_callee["FUN_00766171"]
    FUN_0076a32c -->|"call"| FUN_00766171_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766171` | `—` | `0x766171` | `0x76a3d0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d76ac` | — | — | DATA | No | Yes |
