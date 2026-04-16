# Function: `FUN_0146170c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146170c` |
| **Signature** | `undefined FUN_0146170c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146170c\n0x1461727"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146170c | 0x1461727 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14616ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0146170c["FUN_0146170c"]
    _CChevronOwnerDrawMenu_caller["~CChevronOwnerDrawMenu"]
    _CChevronOwnerDrawMenu_caller --> FUN_0146170c
    FUN_01460edc_caller["FUN_01460edc"]
    FUN_01460edc_caller --> FUN_0146170c
    FUN_01460e1c_caller["FUN_01460e1c"]
    FUN_01460e1c_caller --> FUN_0146170c
    FUN_014616ec_callee["FUN_014616ec"]
    FUN_0146170c -->|"call"| FUN_014616ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CChevronOwnerDrawMenu` | `CChevronOwnerDrawMenu` | `0x1460c9c` |
| `FUN_01460edc` | `—` | `0x1460edc` |
| `FUN_01460e1c` | `—` | `0x1460e1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014616ec` | `—` | `0x14616ec` | `0x146171f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1460f4b` | FUN_01460edc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460cd4` | CChevronOwnerDrawMenu::~CChevronOwnerDrawMenu | CChevronOwnerDrawMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460e26` | FUN_01460e1c | — | UNCONDITIONAL_CALL | Yes | Yes |
