# Function: `FUN_01024910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1024910` |
| **Signature** | `undefined FUN_01024910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1024910\n0x1024954"]
    BB1["Block 1\n0x1024960\n0x1024977"]
    BB2["Block 2\n0x1024a02\n0x1024a38"]
    BB3["Block 3\n0x102497d\n0x10249b3"]
    BB4["Block 4\n0x10249b5\n0x1024a38"]
    BB5["Block 5\n0x1024956\n0x10249fd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1024910 | 0x1024954 | 0 | 1 |
| 1 | 0x1024960 | 0x1024977 | 2 | 2 |
| 2 | 0x1024a02 | 0x1024a38 | 1 | 0 |
| 3 | 0x102497d | 0x10249b3 | 1 | 2 |
| 4 | 0x10249b5 | 0x1024a38 | 1 | 0 |
| 5 | 0x1024956 | 0x10249fd | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 2 |
| `puStack_c` | local | 17 |
| `pvStack_10` | local | 17 |
| `uStack_8` | local | 20 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c0e0, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd70, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3ad80, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1024750, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0xe3aee0, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01024910["FUN_01024910"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_01024910
    FUN_00e3c0e0_callee["FUN_00e3c0e0"]
    FUN_01024910 -->|"call"| FUN_00e3c0e0_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01024910 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd70_callee["FUN_00e3bd70"]
    FUN_01024910 -->|"call"| FUN_00e3bd70_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01024910 -->|"call"| FUN_012431c0_callee
    FUN_00e3ad80_callee["FUN_00e3ad80"]
    FUN_01024910 -->|"call"| FUN_00e3ad80_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01024910 -->|"call"| FUN_012431c0_callee
    FUN_01024750_callee["FUN_01024750"]
    FUN_01024910 -->|"call"| FUN_01024750_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01024910 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01024910 -->|"call"| FUN_012431c0_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024910 -->|"call"| FUN_00e3b520_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_01024910 -->|"call"| FUN_00e3aee0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_01024910 -->|"call"| FUN_00e38e40_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024910 -->|"call"| FUN_00e3b520_callee
    FUN_00e3aee0_callee["FUN_00e3aee0"]
    FUN_01024910 -->|"call"| FUN_00e3aee0_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_01024910 -->|"call"| FUN_00e38e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` | `0x1024941` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x102494f` | No | No |  |
| `FUN_00e3bd70` | `—` | `0xe3bd70` | `0x102495b` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1024963` | No | No |  |
| `FUN_00e3ad80` | `—` | `0xe3ad80` | `0x1024970` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1024980` | No | No |  |
| `FUN_01024750` | `—` | `0x1024750` | `0x1024993` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x102499f` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x10249ac` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x10249c6` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x10249d2` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x10249e1` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x10249f8` | No | No |  |
| `FUN_00e3aee0` | `—` | `0xe3aee0` | `0x1024a10` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x1024a1f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1024336` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
