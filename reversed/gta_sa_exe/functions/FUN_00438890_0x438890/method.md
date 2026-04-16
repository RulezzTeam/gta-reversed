# Function: `FUN_00438890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438890` |
| **Signature** | `undefined FUN_00438890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x438890\n0x4389f0"]
    BB1["Block 1\n0x4389f6\n0x438acc"]
    BB2["Block 2\n0x438ad1\n0x438b2e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438890 | 0x4389f0 | 0 | 2 |
| 1 | 0x4389f6 | 0x438acc | 1 | 1 |
| 2 | 0x438ad1 | 0x438b2e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 36 |
| `uVar3` | local | 36 |
| `uVar4` | local | 36 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00438890["FUN_00438890"]
    FUN_00438480_caller["FUN_00438480"]
    FUN_00438480_caller --> FUN_00438890
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00438890 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00438890 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438890 -->|"call"| FUN_0056e210_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_00438890 -->|"call"| FUN_005e6080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438890 -->|"call"| FUN_0056e210_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_00438890 -->|"call"| FUN_005e6080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438890 -->|"call"| FUN_0056e210_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_00438890 -->|"call"| FUN_005e6080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00438890 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00438480` | `—` | `0x438480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x438897` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388a3` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388af` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388bb` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388c7` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388d3` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388df` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388eb` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4388fa` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x438901` | No | Yes | FUN_0040ea15 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438911` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x43891b` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438928` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438932` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43893f` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438949` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438956` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438960` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438970` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x43897a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43898a` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438994` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4389a1` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x4389ab` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4389bb` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x4389c5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4389d5` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x4389df` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4389e6` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4389fe` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a08` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438a15` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a1f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438a2c` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a36` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438a43` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a4d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438a5d` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a67` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438a77` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a81` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438a8e` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438a98` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438aa8` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438ab2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x438ac2` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x438acc` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438ad6` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438ae0` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438aea` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438af4` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438afe` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438b08` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438b12` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438b1c` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x438b26` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a5b5c` | — | — | DATA | No | Yes |
| `0x43857f` | FUN_00438480 | — | COMPUTED_CALL | Yes | Yes |
| `0x43856a` | FUN_00438480 | — | DATA | No | Yes |
