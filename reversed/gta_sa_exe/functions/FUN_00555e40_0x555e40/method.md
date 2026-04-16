# Function: `FUN_00555e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555e40` |
| **Signature** | `undefined FUN_00555e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x555e40\n0x555e4a"]
    BB1["Block 1\n0x555e50\n0x555e55"]
    BB2["Block 2\n0x555e57\n0x555e59"]
    BB3["Block 3\n0x555e5b\n0x555e66"]
    BB4["Block 4\n0x555e68\n0x555e6e"]
    BB5["Block 5\n0x555e6f\n0x555f55"]
    BB6["Block 6\n0x555f57\n0x555f6a"]
    BB7["Block 7\n0x555f6d\n0x555f73"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555e40 | 0x555e4a | 0 | 1 |
| 1 | 0x555e50 | 0x555e55 | 2 | 2 |
| 2 | 0x555e57 | 0x555e59 | 1 | 2 |
| 3 | 0x555e5b | 0x555e66 | 2 | 2 |
| 4 | 0x555e68 | 0x555e6e | 1 | 0 |
| 5 | 0x555e6f | 0x555f55 | 1 | 2 |
| 6 | 0x555f57 | 0x555f6a | 1 | 1 |
| 7 | 0x555f6d | 0x555f73 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 1 |
| `piVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00555e40["FUN_00555e40"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00555e40 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x555eab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65a595` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
