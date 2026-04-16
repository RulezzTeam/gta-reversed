# Function: `FUN_007b9d6e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9d6e` |
| **Signature** | `undefined FUN_007b9d6e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9d6e\n0x7b9d8b"]
    BB1["Block 1\n0x7b9dc3\n0x7b9e29"]
    BB2["Block 2\n0x7b9d8d\n0x7b9dc1"]
    BB3["Block 3\n0x7b9e2c\n0x7b9e6e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9d6e | 0x7b9d8b | 0 | 2 |
| 1 | 0x7b9dc3 | 0x7b9e29 | 1 | 1 |
| 2 | 0x7b9d8d | 0x7b9dc1 | 1 | 1 |
| 3 | 0x7b9e2c | 0x7b9e6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar7` | local | 1 |
| `auVar8` | local | 2 |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar11` | local | 3 |
| `fVar12` | local | 3 |
| `fVar13` | local | 4 |
| `fVar14` | local | 4 |
| `fVar15` | local | 4 |
| `fVar16` | local | 4 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 3 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_3 | float * |
| parameter | param_1 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa3, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100002f4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9d6e["FUN_007b9d6e"]
    FUN_007b8e06_caller["FUN_007b8e06"]
    FUN_007b8e06_caller --> FUN_007b9d6e
    None_callee[""]
    FUN_007b9d6e -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b8e06` | `—` | `0x7b8e06` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x7b9e38` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b901a` | FUN_007b8e06 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac629` | FUN_007ac5e2 | — | DATA | No | Yes |
