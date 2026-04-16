# Function: `FUN_0082244b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82244b` |
| **Signature** | `undefined FUN_0082244b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x82244b\n0x822472"]
    BB1["Block 1\n0x822474\n0x822474"]
    BB2["Block 2\n0x822474\n0x822474"]
    BB3["Block 3\n0x822477\n0x822490"]
    BB4["Block 4\n0x822492\n0x822497"]
    BB5["Block 5\n0x822499\n0x82249f"]
    BB6["Block 6\n0x8224a6\n0x8224bd"]
    BB7["Block 7\n0x8224a1\n0x8224a3"]
    BB8["Block 8\n0x8224db\n0x8224de"]
    BB9["Block 9\n0x8224c3\n0x8224d8"]
    BB10["Block 10\n0x8224e2\n0x8224e5"]
    BB11["Block 11\n0x8224e6\n0x822505"]
    BB12["Block 12\n0x8224da\n0x8224da"]
    BB13["Block 13\n0x8224a5\n0x8224a5"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82244b | 0x822472 | 0 | 1 |
| 1 | 0x822474 | 0x822474 | 2 | 2 |
| 2 | 0x822474 | 0x822474 | 1 | 1 |
| 3 | 0x822477 | 0x822490 | 2 | 2 |
| 4 | 0x822492 | 0x822497 | 1 | 2 |
| 5 | 0x822499 | 0x82249f | 1 | 1 |
| 6 | 0x8224a6 | 0x8224bd | 3 | 2 |
| 7 | 0x8224a1 | 0x8224a3 | 1 | 2 |
| 8 | 0x8224db | 0x8224de | 3 | 2 |
| 9 | 0x8224c3 | 0x8224d8 | 1 | 2 |
| 10 | 0x8224e2 | 0x8224e5 | 1 | 1 |
| 11 | 0x8224e6 | 0x822505 | 2 | 0 |
| 12 | 0x8224da | 0x8224da | 1 | 1 |
| 13 | 0x8224a5 | 0x8224a5 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `iVar3` | local | 3 |
| `p_Var2` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `pbVar4` | local | 8 |
| `uStack_8` | local | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x10000091, 4) |
| global_write | addr: (unique, 0x10000095, 4) |
| global_write | addr: (unique, 0x10000099, 4) |
| global_write | addr: (unique, 0x1000009d, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082244b["FUN_0082244b"]
    FUN_005b65a0_caller["FUN_005b65a0"]
    FUN_005b65a0_caller --> FUN_0082244b
    FUN_005b24d0_caller["FUN_005b24d0"]
    FUN_005b24d0_caller --> FUN_0082244b
    FUN_005dd3b0_caller["FUN_005dd3b0"]
    FUN_005dd3b0_caller --> FUN_0082244b
    FUN_005b082b_caller["FUN_005b082b"]
    FUN_005b082b_caller --> FUN_0082244b
    FUN_0049b8d0_caller["FUN_0049b8d0"]
    FUN_0049b8d0_caller --> FUN_0082244b
    FUN_00608b30_caller["FUN_00608b30"]
    FUN_00608b30_caller --> FUN_0082244b
    FUN_0156b920_caller["FUN_0156b920"]
    FUN_0156b920_caller --> FUN_0082244b
    FUN_015659e0_caller["FUN_015659e0"]
    FUN_015659e0_caller --> FUN_0082244b
    FUN_005a7b30_caller["FUN_005a7b30"]
    FUN_005a7b30_caller --> FUN_0082244b
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> FUN_0082244b
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> FUN_0082244b
    FUN_005bccd0_caller["FUN_005bccd0"]
    FUN_005bccd0_caller --> FUN_0082244b
    FUN_005be179_caller["FUN_005be179"]
    FUN_005be179_caller --> FUN_0082244b
    FUN_0049bbe0_caller["FUN_0049bbe0"]
    FUN_0049bbe0_caller --> FUN_0082244b
    __getptd_callee["__getptd"]
    FUN_0082244b -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_005b24d0` | `—` | `0x5b24d0` |
| `FUN_005dd3b0` | `—` | `0x5dd3b0` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_0049b8d0` | `—` | `0x49b8d0` |
| `FUN_00608b30` | `—` | `0x608b30` |
| `FUN_0156b920` | `—` | `0x156b920` |
| `FUN_015659e0` | `—` | `0x15659e0` |
| `FUN_005a7b30` | `—` | `0x5a7b30` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005bccd0` | `—` | `0x5bccd0` |
| `FUN_005be179` | `—` | `0x5be179` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x822462` | No | No |  |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608ba5` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608bb0` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608be4` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c1f` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c2a` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c5a` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608c95` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608ca0` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608cd4` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d0f` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d1a` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608d4a` | FUN_00608b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd8d8` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd9d9` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bda1b` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdb75` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdbaf` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdca7` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdce1` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be133` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be1ac` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5be437` | FUN_005be179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b66be` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b66c9` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b670b` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6724` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6750` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b678d` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6808` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6832` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b74e` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b7c0` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b7de` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b7ef` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b7fb` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b80a` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b818` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b826` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b834` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565a24` | FUN_015659e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565a30` | FUN_015659e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b991` | FUN_0156b920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b99d` | FUN_0156b920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7bd3` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7ce4` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7cf1` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd19` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bcd27` | FUN_005bccd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd445` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd4c3` | FUN_005dd3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d39` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a7d46` | FUN_005a7b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bcfe` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bd1e` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bd61` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b9a1` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b9ca` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49badc` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bae8` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49baf4` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb00` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bb0c` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b25a7` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b25c5` | FUN_005b24d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba09` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba33` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba41` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba70` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ba7e` | FUN_0049b8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0b11` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0b30` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0b51` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0c2f` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0d09` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e33` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e4f` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e63` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e77` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0e8b` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0eaa` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ec0` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ed9` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ef2` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0f0b` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0f24` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a330` | FUN_0080a240 | — | DATA | No | Yes |
