# Function: `FUN_011da800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11da800` |
| **Signature** | `undefined FUN_011da800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x11da800\n0x11da800"]
    BB1["Block 1\n0x11da926\n0x11da993"]
    BB2["Block 2\n0x11da806\n0x11da8b2"]
    BB3["Block 3\n0x11da8b5\n0x11da8c9"]
    BB4["Block 4\n0x11da8cb\n0x11da8e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11da800 | 0x11da800 | 0 | 2 |
| 1 | 0x11da926 | 0x11da993 | 1 | 0 |
| 2 | 0x11da806 | 0x11da8b2 | 1 | 1 |
| 3 | 0x11da8b5 | 0x11da8c9 | 2 | 2 |
| 4 | 0x11da8cb | 0x11da8e8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar14` | local | 2 |
| `bVar15` | local | 2 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar19` | local | 2 |
| `bVar20` | local | 2 |
| `bVar21` | local | 2 |
| `bVar22` | local | 2 |
| `bVar23` | local | 2 |
| `bVar24` | local | 2 |
| `bVar25` | local | 2 |
| `bVar26` | local | 2 |
| `cVar4` | local | 2 |
| `extraout_EDX` | local | 1 |
| `iVar6` | local | 2 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_CS` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `pcVar5` | local | 2 |
| `piVar2` | local | 1 |
| `puStack_28` | local | 5 |
| `uStack_20` | local | 6 |
| `uStack_24` | local | 5 |
| `uStack_2c` | local | 5 |
| `uStack_8` | local | 7 |
| `uVar1` | local | 1 |
| `uVar27` | local | 2 |
| `uVar3` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 5 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11da844, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000226, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x176e0114, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x1000022a, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x10000236, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x11da968, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_011da800["FUN_011da800"]
    FUN_011f68a0_caller["FUN_011f68a0"]
    FUN_011f68a0_caller --> FUN_011da800
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
    None_callee[""]
    FUN_011da800 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011f68a0` | `—` | `0x11f68a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x11da844` | `—` | `0x11da844` | `0x11da838` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x11da858` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x11da858` | No | No |  |
| `0x176e0114` | `—` | `0x176e0114` | `0x11da872` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x11da8dd` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x11da8dd` | No | No |  |
| `0x11da968` | `—` | `0x11da968` | `0x11da95b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x11da97c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x11da97c` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x11da988` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x11da988` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11f6927` | FUN_011f68a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x11da926` | FUN_011da800 | FUN_011da800 | — | CONDITIONAL_JUMP | No | Yes |
