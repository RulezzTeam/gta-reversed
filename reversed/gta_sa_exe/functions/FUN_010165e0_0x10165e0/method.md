# Function: `FUN_010165e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10165e0` |
| **Signature** | `undefined FUN_010165e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x10165e0\n0x10166bb"]
    BB1["Block 1\n0x10166bd\n0x10166bd"]
    BB2["Block 2\n0x10166c2\n0x10166ef"]
    BB3["Block 3\n0x10166f1\n0x1016704"]
    BB4["Block 4\n0x1016706\n0x1016722"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10165e0 | 0x10166bb | 0 | 2 |
| 1 | 0x10166bd | 0x10166bd | 1 | 1 |
| 2 | 0x10166c2 | 0x10166ef | 2 | 1 |
| 3 | 0x10166f1 | 0x1016704 | 2 | 2 |
| 4 | 0x1016706 | 0x1016722 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar14` | local | 2 |
| `bVar15` | local | 2 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar20` | local | 2 |
| `bVar8` | local | 2 |
| `bVar9` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar4` | local | 4 |
| `in_AC` | local | 5 |
| `in_AF` | local | 5 |
| `in_CS` | local | 4 |
| `in_ID` | local | 5 |
| `in_IF` | local | 5 |
| `in_NT` | local | 5 |
| `in_SS` | local | 5 |
| `in_TF` | local | 5 |
| `in_VIF` | local | 5 |
| `in_VIP` | local | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 1 |
| `puStack_c` | local | 17 |
| `pvStack_10` | local | 17 |
| `uStack_8` | local | 19 |
| `uStack_84` | local | 8 |
| `uStack_88` | local | 8 |
| `uStack_8c` | local | 4 |
| `uStack_90` | local | 4 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar7` | local | 5 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0x1016680, 8) |
| global_write | addr: (unique, 0x10000153, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1159f25, 8) |
| global_write | addr: (unique, 0x14800, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000163, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1751bf50, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000167, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x10000177, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_010165e0["FUN_010165e0"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_010165e0
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_010165e0
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_010165e0 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_010165e0 -->|"call"| FUN_00e3c0e0_callee
    None_callee[""]
    FUN_010165e0 -->|"call"| None_callee
    FUN_01159f25_callee["FUN_01159f25"]
    FUN_010165e0 -->|"call"| FUN_01159f25_callee
    None_callee[""]
    FUN_010165e0 -->|"call"| None_callee
    None_callee[""]
    FUN_010165e0 -->|"call"| None_callee
    None_callee[""]
    FUN_010165e0 -->|"call"| None_callee
    None_callee[""]
    FUN_010165e0 -->|"call"| None_callee
    None_callee[""]
    FUN_010165e0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01016210` | `—` | `0x1016210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x101662a` | No | No |  |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x1016644` | No | No |  |
| `0x1016680` | `—` | `0x1016680` | `0x1016673` | No | No |  |
| `FUN_01159f25` | `—` | `0x1159f25` | `0x101667a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1016694` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1016694` | No | No |  |
| `0x1751bf50` | `—` | `0x1751bf50` | `0x10166ae` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1016717` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1016717` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10160d8` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016145` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016340` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x101641a` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
