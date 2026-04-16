# Function: `FUN_01017120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1017120` |
| **Signature** | `undefined FUN_01017120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1017120\n0x1017120"]
    BB1["Block 1\n0x1017126\n0x101719c"]
    BB2["Block 2\n0x10171cd\n0x1017258"]
    BB3["Block 3\n0x101725a\n0x101725a"]
    BB4["Block 4\n0x101725f\n0x101728b"]
    BB5["Block 5\n0x101728d\n0x10172a2"]
    BB6["Block 6\n0x10172a5\n0x10172bf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1017120 | 0x1017120 | 0 | 2 |
| 1 | 0x1017126 | 0x101719c | 1 | 0 |
| 2 | 0x10171cd | 0x1017258 | 1 | 2 |
| 3 | 0x101725a | 0x101725a | 1 | 1 |
| 4 | 0x101725f | 0x101728b | 2 | 1 |
| 5 | 0x101728d | 0x10172a2 | 2 | 2 |
| 6 | 0x10172a5 | 0x10172bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 3 |
| `bVar12` | local | 3 |
| `bVar13` | local | 2 |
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
| `extraout_CL` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar6` | local | 4 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `param_1` | param | 1 |
| `pcVar5` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_a4` | local | 5 |
| `uStack_8` | local | 14 |
| `uStack_9c` | local | 5 |
| `uStack_a0` | local | 5 |
| `uStack_a8` | local | 5 |
| `uVar10` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 8 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1017173, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x101721d, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000196, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1751caed, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x1000019a, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01017120["FUN_01017120"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_01017120
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_01017120
    FUN_01017173_callee["FUN_01017173"]
    FUN_01017120 -->|"call"| FUN_01017173_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
    None_callee[""]
    FUN_01017120 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01016210` | `—` | `0x1016210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01017173` | `—` | `0x1017173` | `0x1017168` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1017187` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1017187` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1017191` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1017191` | No | No |  |
| `0x101721d` | `—` | `0x101721d` | `0x101720f` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1017231` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1017231` | No | No |  |
| `0x1751caed` | `—` | `0x1751caed` | `0x101724b` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x10172b4` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x10172b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x101606e` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10161d9` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016312` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016583` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10171cd` | FUN_01017120 | FUN_01017120 | — | CONDITIONAL_JUMP | No | Yes |
