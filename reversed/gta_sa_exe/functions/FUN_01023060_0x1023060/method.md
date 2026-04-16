# Function: `FUN_01023060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1023060` |
| **Signature** | `undefined FUN_01023060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1023060\n0x102312c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1023060 | 0x102312c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_Memory_00` | local | 1 |
| `_Str` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar1` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | char * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10212a0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x1169f00, 8) |
| call_arg | callee: (ram, 0x1169f00, 8) |
| call_arg | callee: (ram, 0x1169c90, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01023060["FUN_01023060"]
    FUN_010233c0_caller["FUN_010233c0"]
    FUN_010233c0_caller --> FUN_01023060
    FUN_01024230_caller["FUN_01024230"]
    FUN_01024230_caller --> FUN_01023060
    FUN_010236d0_caller["FUN_010236d0"]
    FUN_010236d0_caller --> FUN_01023060
    FUN_01023330_caller["FUN_01023330"]
    FUN_01023330_caller --> FUN_01023060
    FUN_01023460_caller["FUN_01023460"]
    FUN_01023460_caller --> FUN_01023060
    FUN_01023360_caller["FUN_01023360"]
    FUN_01023360_caller --> FUN_01023060
    FUN_01023790_caller["FUN_01023790"]
    FUN_01023790_caller --> FUN_01023060
    FUN_01023300_caller["FUN_01023300"]
    FUN_01023300_caller --> FUN_01023060
    FUN_01024010_caller["FUN_01024010"]
    FUN_01024010_caller --> FUN_01023060
    FUN_010241a0_caller["FUN_010241a0"]
    FUN_010241a0_caller --> FUN_01023060
    FUN_01024200_caller["FUN_01024200"]
    FUN_01024200_caller --> FUN_01023060
    FUN_010240f0_caller["FUN_010240f0"]
    FUN_010240f0_caller --> FUN_01023060
    FUN_010241d0_caller["FUN_010241d0"]
    FUN_010241d0_caller --> FUN_01023060
    FUN_01024130_caller["FUN_01024130"]
    FUN_01024130_caller --> FUN_01023060
    FUN_01023130_caller["FUN_01023130"]
    FUN_01023130_caller --> FUN_01023060
    FUN_010235e0_caller["FUN_010235e0"]
    FUN_010235e0_caller --> FUN_01023060
    FUN_01024170_caller["FUN_01024170"]
    FUN_01024170_caller --> FUN_01023060
    FUN_010212a0_callee["FUN_010212a0"]
    FUN_01023060 -->|"call"| FUN_010212a0_callee
    _strlen_callee["_strlen"]
    FUN_01023060 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01023060 -->|"call"| operator_new_callee
    _strlen_callee["_strlen"]
    FUN_01023060 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01023060 -->|"call"| operator_new_callee
    FUN_01169f00_callee["FUN_01169f00"]
    FUN_01023060 -->|"call"| FUN_01169f00_callee
    FUN_01169f00_callee["FUN_01169f00"]
    FUN_01023060 -->|"call"| FUN_01169f00_callee
    FUN_01169c90_callee["FUN_01169c90"]
    FUN_01023060 -->|"call"| FUN_01169c90_callee
    _free_callee["_free"]
    FUN_01023060 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_01023060 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010233c0` | `—` | `0x10233c0` |
| `FUN_01024230` | `—` | `0x1024230` |
| `FUN_010236d0` | `—` | `0x10236d0` |
| `FUN_01023330` | `—` | `0x1023330` |
| `FUN_01023460` | `—` | `0x1023460` |
| `FUN_01023360` | `—` | `0x1023360` |
| `FUN_01023790` | `—` | `0x1023790` |
| `FUN_01023300` | `—` | `0x1023300` |
| `FUN_01024010` | `—` | `0x1024010` |
| `FUN_010241a0` | `—` | `0x10241a0` |
| `FUN_01024200` | `—` | `0x1024200` |
| `FUN_010240f0` | `—` | `0x10240f0` |
| `FUN_010241d0` | `—` | `0x10241d0` |
| `FUN_01024130` | `—` | `0x1024130` |
| `FUN_01023130` | `—` | `0x1023130` |
| `FUN_010235e0` | `—` | `0x10235e0` |
| `FUN_01024170` | `—` | `0x1024170` |
| `FUN_01023390` | `—` | `0x1023390` |
| `FUN_01023710` | `—` | `0x1023710` |
| `FUN_01024050` | `—` | `0x1024050` |
| `FUN_010232d0` | `—` | `0x10232d0` |
| `FUN_01023160` | `—` | `0x1023160` |
| `FUN_01023750` | `—` | `0x1023750` |
| `FUN_01023690` | `—` | `0x1023690` |
| `FUN_01023030` | `—` | `0x1023030` |
| `FUN_01023230` | `—` | `0x1023230` |
| `FUN_01023500` | `—` | `0x1023500` |
| `FUN_010235a0` | `—` | `0x10235a0` |
| `FUN_01023190` | `—` | `0x1023190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` | `0x102306a` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1023079` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1023087` | No | Yes | operator_new |
| `_strlen` | `—` | `0x115b620` | `0x102309c` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x10230aa` | No | Yes | operator_new |
| `FUN_01169f00` | `—` | `0x1169f00` | `0x10230ca` | No | No |  |
| `FUN_01169f00` | `—` | `0x1169f00` | `0x10230e1` | No | No |  |
| `FUN_01169c90` | `—` | `0x1169c90` | `0x10230f7` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x102310c` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x102311e` | No | Yes | _free |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1023043` | FUN_01023030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023143` | FUN_01023130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023173` | FUN_01023160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023204` | FUN_01023190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10232a4` | FUN_01023230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10232e3` | FUN_010232d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023313` | FUN_01023300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023343` | FUN_01023330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023373` | FUN_01023360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10233a3` | FUN_01023390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023434` | FUN_010233c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10234d4` | FUN_01023460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023574` | FUN_01023500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10235b3` | FUN_010235a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023654` | FUN_010235e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10236a3` | FUN_01023690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10236e3` | FUN_010236d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023723` | FUN_01023710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023763` | FUN_01023750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10237a3` | FUN_01023790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024023` | FUN_01024010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10240c4` | FUN_01024050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024103` | FUN_010240f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024143` | FUN_01024130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024183` | FUN_01024170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10241b3` | FUN_010241a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10241e3` | FUN_010241d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024213` | FUN_01024200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024243` | FUN_01024230 | — | UNCONDITIONAL_CALL | Yes | Yes |
