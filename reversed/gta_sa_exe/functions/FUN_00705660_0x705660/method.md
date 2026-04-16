# Function: `FUN_00705660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705660` |
| **Signature** | `undefined FUN_00705660(void)` |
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
    BB0["Block 0\n0x705660\n0x70576f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705660 | 0x70576f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 10 |
| `fStack_18` | local | 10 |
| `fStack_1c` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_38` | local | 10 |
| `fStack_48` | local | 10 |
| `fStack_50` | local | 10 |
| `fStack_64` | local | 10 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_14` | local | 10 |
| `uStack_28` | local | 10 |
| `uStack_30` | local | 10 |
| `uStack_34` | local | 10 |
| `uStack_44` | local | 10 |
| `uStack_4c` | local | 10 |
| `uStack_54` | local | 10 |
| `uStack_60` | local | 10 |
| `uStack_68` | local | 10 |
| `uStack_6c` | local | 10 |
| `uStack_70` | local | 10 |
| `uStack_c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00705660["FUN_00705660"]
    FUN_00705c80_caller["FUN_00705c80"]
    FUN_00705c80_caller --> FUN_00705660
    FUN_00705bf0_caller["FUN_00705bf0"]
    FUN_00705bf0_caller --> FUN_00705660
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00705660 -->|"call"| FUN_00734e90_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00705660 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705c80` | `—` | `0x705c80` |
| `FUN_00705bf0` | `—` | `0x705bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705700` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70570c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705719` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705726` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705732` | Yes | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x70573e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70574d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705759` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x705769` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705c57` | FUN_00705bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705d02` | FUN_00705c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
