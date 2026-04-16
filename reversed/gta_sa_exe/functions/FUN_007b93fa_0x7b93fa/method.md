# Function: `FUN_007b93fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b93fa` |
| **Signature** | `undefined FUN_007b93fa(void)` |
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
    BB0["Block 0\n0x7b93fa\n0x7b965d"]
    BB1["Block 1\n0x7b965d\n0x7b9666"]
    BB2["Block 2\n0x7b966b\n0x7b9670"]
    BB3["Block 3\n0x7b9672\n0x7b9672"]
    BB4["Block 4\n0x7b9676\n0x7b96ed"]
    BB5["Block 5\n0x7b96f0\n0x7b96f3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b93fa | 0x7b965d | 0 | 2 |
| 1 | 0x7b965d | 0x7b9666 | 1 | 1 |
| 2 | 0x7b966b | 0x7b9670 | 1 | 2 |
| 3 | 0x7b9672 | 0x7b9672 | 1 | 1 |
| 4 | 0x7b9676 | 0x7b96ed | 2 | 1 |
| 5 | 0x7b96f0 | 0x7b96f3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar14` | local | 2 |
| `fVar1` | local | 3 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar20` | local | 1 |
| `fVar21` | local | 1 |
| `fVar22` | local | 1 |
| `fVar23` | local | 1 |
| `fVar24` | local | 1 |
| `fVar25` | local | 1 |
| `fVar26` | local | 1 |
| `fVar27` | local | 1 |
| `fVar28` | local | 1 |
| `fVar29` | local | 1 |
| `fVar3` | local | 1 |
| `fVar30` | local | 1 |
| `fVar31` | local | 1 |
| `fVar32` | local | 1 |
| `fVar33` | local | 1 |
| `fVar34` | local | 1 |
| `fVar35` | local | 1 |
| `fVar36` | local | 1 |
| `fVar37` | local | 1 |
| `fVar38` | local | 1 |
| `fVar39` | local | 1 |
| `fVar4` | local | 1 |
| `fVar40` | local | 1 |
| `fVar41` | local | 1 |
| `fVar42` | local | 1 |
| `fVar43` | local | 1 |
| `fVar44` | local | 1 |
| `fVar45` | local | 1 |
| `fVar46` | local | 1 |
| `fVar47` | local | 1 |
| `fVar48` | local | 1 |
| `fVar49` | local | 1 |
| `fVar5` | local | 1 |
| `fVar50` | local | 1 |
| `fVar51` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (const, 0xa4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100009bd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009b9, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009c5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009c1, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009cd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100009c9, 4) |
| global_write | addr: (unique, 0x10000aa3, 4) |
| global_write | addr: (unique, 0x10000aa7, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b93fa["FUN_007b93fa"]
    None_callee[""]
    FUN_007b93fa -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa4, 4)` | `—` | `(const, 0xa4, 4)` | `0x7b967e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac66f` | FUN_007ac5e2 | — | DATA | No | Yes |
