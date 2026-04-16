# Function: `FUN_01020520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1020520` |
| **Signature** | `undefined FUN_01020520(void)` |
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
    BB0["Block 0\n0x1020520\n0x1020520"]
    BB1["Block 1\n0x1020526\n0x1020670"]
    BB2["Block 2\n0x1020672\n0x1020687"]
    BB3["Block 3\n0x1020689\n0x10206a3"]
    BB4["Block 4\n0x10206e0\n0x10207e7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1020520 | 0x1020520 | 0 | 2 |
| 1 | 0x1020526 | 0x1020670 | 1 | 1 |
| 2 | 0x1020672 | 0x1020687 | 2 | 2 |
| 3 | 0x1020689 | 0x10206a3 | 1 | 0 |
| 4 | 0x10206e0 | 0x10207e7 | 1 | 0 |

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
| `bVar21` | local | 2 |
| `bVar9` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_ST1` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 4 |
| `in_AC` | local | 8 |
| `in_AF` | local | 8 |
| `in_ID` | local | 8 |
| `in_IF` | local | 8 |
| `in_NT` | local | 8 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 8 |
| `in_TF` | local | 8 |
| `in_VIF` | local | 8 |
| `in_VIP` | local | 8 |
| `piStack_84` | local | 29 |
| `piVar8` | local | 4 |
| `puStack_c` | local | 28 |
| `pvStack_10` | local | 28 |
| `uStack_8` | local | 28 |
| `uStack_88` | local | 23 |
| `uVar22` | local | 1 |
| `uVar23` | local | 1 |
| `uVar4` | local | 6 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1020602, 8) |
| call_arg | callee: (const, 0x2, 4) |
| call_arg | callee: (const, 0x64, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100002de, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x17525ed3, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100002e2, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |
| global_write | addr: (unique, 0x7600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01020520["FUN_01020520"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_01020520
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_01020520
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01020520 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01020520 -->|"call"| FUN_00e3c0e0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01020520 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01020520 -->|"call"| FUN_012431c0_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01020520 -->|"call"| FUN_00e3bd50_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01020520 -->|"call"| FUN_012431c0_callee
    FUN_01020602_callee["FUN_01020602"]
    FUN_01020520 -->|"call"| FUN_01020602_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    None_callee[""]
    FUN_01020520 -->|"call"| None_callee
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01020520 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01020520 -->|"call"| FUN_00e3c0e0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01020520 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01016210` | `—` | `0x1016210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x102057d` | No | No |  |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x1020594` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10205a9` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10205bc` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x10205d8` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10205e9` | No | No |  |
| `FUN_01020602` | `—` | `0x1020602` | `0x10205f4` | No | No |  |
| `(const, 0x2, 4)` | `—` | `(const, 0x2, 4)` | `0x10205ff` | No | No |  |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x1020600` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1020616` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1020616` | No | No |  |
| `0x17525ed3` | `—` | `0x17525ed3` | `0x1020631` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1020698` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1020698` | No | No |  |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x1020737` | No | No |  |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x102074e` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1020763` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1020776` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1020792` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10207a3` | No | No |  |
| `FUN_010207bd` | `—` | `0x10207bd` | `0x10207ae` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x10207d1` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x10207d1` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x10207dc` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x10207dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10161bf` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10162e6` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10206e0` | FUN_01020520 | FUN_01020520 | — | CONDITIONAL_JUMP | No | Yes |
