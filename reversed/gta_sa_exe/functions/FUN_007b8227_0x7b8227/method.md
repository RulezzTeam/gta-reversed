# Function: `FUN_007b8227`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b8227` |
| **Signature** | `undefined FUN_007b8227(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8227\n0x7b8273"]
    BB1["Block 1\n0x7b827e\n0x7b8284"]
    BB2["Block 2\n0x7b8286\n0x7b82a1"]
    BB3["Block 3\n0x7b82aa\n0x7b82b1"]
    BB4["Block 4\n0x7b82b3\n0x7b82cf"]
    BB5["Block 5\n0x7b82d8\n0x7b830a"]
    BB6["Block 6\n0x7b830d\n0x7b83a8"]
    BB7["Block 7\n0x7b83bb\n0x7b83e5"]
    BB8["Block 8\n0x7b83aa\n0x7b83b9"]
    BB9["Block 9\n0x7b83e8\n0x7b83eb"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b8227 | 0x7b8273 | 0 | 2 |
| 1 | 0x7b827e | 0x7b8284 | 1 | 2 |
| 2 | 0x7b8286 | 0x7b82a1 | 1 | 1 |
| 3 | 0x7b82aa | 0x7b82b1 | 2 | 2 |
| 4 | 0x7b82b3 | 0x7b82cf | 1 | 1 |
| 5 | 0x7b82d8 | 0x7b830a | 2 | 1 |
| 6 | 0x7b830d | 0x7b83a8 | 2 | 2 |
| 7 | 0x7b83bb | 0x7b83e5 | 1 | 1 |
| 8 | 0x7b83aa | 0x7b83b9 | 1 | 1 |
| 9 | 0x7b83e8 | 0x7b83eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar16` | local | 2 |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 7 |
| `fVar6` | local | 5 |
| `fVar7` | local | 1 |
| `fVar8` | local | 7 |
| `fVar9` | local | 5 |
| `in_XMM5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100002cd, 4) |
| global_write | addr: (unique, 0x100002d1, 4) |
| global_write | addr: (unique, 0x100002d5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002fd, 4) |
| global_write | addr: (unique, 0x10000301, 4) |
| global_write | addr: (unique, 0x10000305, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000031d, 4) |
| global_write | addr: (unique, 0x10000321, 4) |
| global_write | addr: (unique, 0x10000325, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000029d, 4) |
| global_write | addr: (unique, 0x100002a1, 4) |
| global_write | addr: (unique, 0x100002a5, 4) |
| global_write | addr: (unique, 0x10000489, 4) |
| global_write | addr: (unique, 0x1000048d, 4) |
| global_write | addr: (unique, 0x10000491, 4) |
| global_write | addr: (unique, 0x10000495, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000032d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000329, 4) |
| global_write | addr: (unique, 0x10000499, 4) |
| global_write | addr: (unique, 0x1000049d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b8227["FUN_007b8227"]
    None_callee[""]
    FUN_007b8227 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa6, 4)` | `—` | `(const, 0xa6, 4)` | `0x7b82dd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac533` | FUN_007ac441 | — | DATA | No | Yes |
