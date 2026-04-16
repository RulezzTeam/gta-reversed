# Function: `FUN_00649160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649160` |
| **Signature** | `undefined FUN_00649160(void)` |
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
    BB0["Block 0\n0x649160\n0x64917b"]
    BB1["Block 1\n0x64917d\n0x64917d"]
    BB2["Block 2\n0x649180\n0x6491c6"]
    BB3["Block 3\n0x6491cd\n0x6491cd"]
    BB4["Block 4\n0x6491c8\n0x6491cb"]
    BB5["Block 5\n0x6491d0\n0x64920b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649160 | 0x64917b | 0 | 2 |
| 1 | 0x64917d | 0x64917d | 1 | 1 |
| 2 | 0x649180 | 0x6491c6 | 2 | 2 |
| 3 | 0x6491cd | 0x6491cd | 1 | 1 |
| 4 | 0x6491c8 | 0x6491cb | 1 | 1 |
| 5 | 0x6491d0 | 0x64920b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 1 |
| `pfVar8` | local | 3 |
| `puVar6` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00649160["FUN_00649160"]
    FUN_0064cda0_caller["FUN_0064cda0"]
    FUN_0064cda0_caller --> FUN_00649160
    FUN_0064e3b0_caller["FUN_0064e3b0"]
    FUN_0064e3b0_caller --> FUN_00649160
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00649160 -->|"call"| FUN_0059c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064cda0` | `—` | `0x64cda0` |
| `FUN_0064e3b0` | `—` | `0x64e3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6491a2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64cdec` | FUN_0064cda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e416` | FUN_0064e3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
