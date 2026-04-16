# Function: `FUN_00420ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420ed0` |
| **Signature** | `undefined FUN_00420ed0(void)` |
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
    BB0["Block 0\n0x420ed0\n0x420eef"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420ed0 | 0x420eef | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00420ed0["FUN_00420ed0"]
    None_callee[""]
    FUN_00420ed0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x420ed5` | Yes | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467338` | FUN_0146703c | — | DATA | No | Yes |
| `0x86cbb0` | — | — | DATA | No | Yes |
| `0x86d650` | — | — | DATA | No | Yes |
| `0x85b8a8` | — | — | DATA | No | Yes |
| `0x86c720` | — | — | DATA | No | Yes |
| `0x858e78` | — | — | DATA | No | Yes |
| `0x85a1a8` | — | — | DATA | No | Yes |
| `0x85ab90` | — | — | DATA | No | Yes |
| `0x85abf0` | — | — | DATA | No | Yes |
| `0x85ad40` | — | — | DATA | No | Yes |
| `0x85ad88` | — | — | DATA | No | Yes |
| `0x85ae10` | — | — | DATA | No | Yes |
| `0x85ae98` | — | — | DATA | No | Yes |
| `0x85aee0` | — | — | DATA | No | Yes |
| `0x85af28` | — | — | DATA | No | Yes |
| `0x85af70` | — | — | DATA | No | Yes |
| `0x85aff8` | — | — | DATA | No | Yes |
| `0x85b0c0` | — | — | DATA | No | Yes |
| `0x85b1c8` | — | — | DATA | No | Yes |
| `0x85b260` | — | — | DATA | No | Yes |
| `0x85b2a8` | — | — | DATA | No | Yes |
| `0x85b340` | — | — | DATA | No | Yes |
| `0x85b450` | — | — | DATA | No | Yes |
| `0x85b598` | — | — | DATA | No | Yes |
| `0x85b628` | — | — | DATA | No | Yes |
| `0x85b6b0` | — | — | DATA | No | Yes |
| `0x85b6f8` | — | — | DATA | No | Yes |
| `0x85b740` | — | — | DATA | No | Yes |
| `0x85b788` | — | — | DATA | No | Yes |
| `0x85b810` | — | — | DATA | No | Yes |
| `0x85b858` | — | — | DATA | No | Yes |
| `0x86c2c0` | — | — | DATA | No | Yes |
| `0x86ca00` | — | — | DATA | No | Yes |
| `0x86ca48` | — | — | DATA | No | Yes |
| `0x86ca90` | — | — | DATA | No | Yes |
| `0x86cad8` | — | — | DATA | No | Yes |
| `0x86cb20` | — | — | DATA | No | Yes |
| `0x86cb68` | — | — | DATA | No | Yes |
| `0x86cbf8` | — | — | DATA | No | Yes |
| `0x86cc40` | — | — | DATA | No | Yes |
| `0x86cc88` | — | — | DATA | No | Yes |
| `0x86d130` | — | — | DATA | No | Yes |
| `0x8710e0` | — | — | DATA | No | Yes |
| `0x85b5e0` | — | — | DATA | No | Yes |
