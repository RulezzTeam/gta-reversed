# Function: `FUN_005024d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5024d0` |
| **Signature** | `undefined FUN_005024d0(void)` |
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
    BB0["Block 0\n0x5024d0\n0x502513"]
    BB1["Block 1\n0x50254e\n0x502553"]
    BB2["Block 2\n0x502515\n0x50252f"]
    BB3["Block 3\n0x502531\n0x50253d"]
    BB4["Block 4\n0x502548\n0x50254d"]
    BB5["Block 5\n0x50253f\n0x502547"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5024d0 | 0x502513 | 0 | 2 |
| 1 | 0x50254e | 0x502553 | 1 | 0 |
| 2 | 0x502515 | 0x50252f | 1 | 2 |
| 3 | 0x502531 | 0x50253d | 1 | 2 |
| 4 | 0x502548 | 0x50254d | 2 | 0 |
| 5 | 0x50253f | 0x502547 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x818074, 8) |
| call_arg | callee: (ram, 0x81806e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000a6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005024d0["FUN_005024d0"]
    operator_new_callee["operator_new"]
    FUN_005024d0 -->|"call"| operator_new_callee
    ov_open_callbacks_callee["ov_open_callbacks"]
    FUN_005024d0 -->|"call"| ov_open_callbacks_callee
    ov_info_callee["ov_info"]
    FUN_005024d0 -->|"call"| ov_info_callee
    None_callee[""]
    FUN_005024d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x5024dc` | No | No |  |
| `ov_open_callbacks` | `VORBISFILE.DLL` | `0x818074` | `0x502509` | No | Yes | ov_open_callbacks |
| `ov_info` | `VORBISFILE.DLL` | `0x81806e` | `0x50251b` | No | Yes | ov_info |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x502535` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x862d70` | — | — | DATA | No | Yes |
