# Function: `FUN_0040afaa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40afaa` |
| **Signature** | `undefined FUN_0040afaa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x40afaa\n0x40afaf"]
    BB1["Block 1\n0x40afb3\n0x40afb3"]
    BB2["Block 2\n0x40afb3\n0x40afb3"]
    BB3["Block 3\n0x40afb5\n0x40afc1"]
    BB4["Block 4\n0x40afc5\n0x40afc5"]
    BB5["Block 5\n0x40afc5\n0x40afc5"]
    BB6["Block 6\n0x40afc7\n0x40afea"]
    BB7["Block 7\n0x40aff0\n0x40b025"]
    BB8["Block 8\n0x40b027\n0x40b034"]
    BB9["Block 9\n0x40b036\n0x40b06b"]
    BB10["Block 10\n0x40b06d\n0x40b072"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40afaa | 0x40afaf | 0 | 1 |
| 1 | 0x40afb3 | 0x40afb3 | 2 | 2 |
| 2 | 0x40afb3 | 0x40afb3 | 1 | 1 |
| 3 | 0x40afb5 | 0x40afc1 | 1 | 1 |
| 4 | 0x40afc5 | 0x40afc5 | 2 | 2 |
| 5 | 0x40afc5 | 0x40afc5 | 1 | 1 |
| 6 | 0x40afc7 | 0x40afea | 1 | 2 |
| 7 | 0x40aff0 | 0x40b025 | 2 | 2 |
| 8 | 0x40b027 | 0x40b034 | 2 | 2 |
| 9 | 0x40b036 | 0x40b06b | 2 | 2 |
| 10 | 0x40b06d | 0x40b072 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 3 |
| `puVar3` | local | 6 |
| `puVar4` | local | 6 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000ee, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000fa, 4) |
| call_arg | callee: (ram, 0x611b90, 8) |
| call_arg | callee: (ram, 0x611b90, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x407dd0, 8) |
| call_arg | callee: (ram, 0x611bb0, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x407dd0, 8) |
| call_arg | callee: (ram, 0x611bb0, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040afaa["FUN_0040afaa"]
    FUN_004059cd_caller["FUN_004059cd"]
    FUN_004059cd_caller --> FUN_0040afaa
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_0040afaa -->|"call"| FUN_00611b90_callee
    FUN_00611b90_callee["FUN_00611b90"]
    FUN_0040afaa -->|"call"| FUN_00611b90_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040afaa -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040afaa -->|"call"| FUN_00611c20_callee
    thunk_FUN_015704a0_callee["thunk_FUN_015704a0"]
    FUN_0040afaa -->|"call"| thunk_FUN_015704a0_callee
    FUN_00611bb0_callee["FUN_00611bb0"]
    FUN_0040afaa -->|"call"| FUN_00611bb0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040afaa -->|"call"| FUN_00611c30_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040afaa -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040afaa -->|"call"| FUN_00611c20_callee
    thunk_FUN_015704a0_callee["thunk_FUN_015704a0"]
    FUN_0040afaa -->|"call"| thunk_FUN_015704a0_callee
    FUN_00611bb0_callee["FUN_00611bb0"]
    FUN_0040afaa -->|"call"| FUN_00611bb0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040afaa -->|"call"| FUN_00611c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004059cd` | `—` | `0x4059cd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00611b90` | `—` | `0x611b90` | `0x40afce` | No | No |  |
| `FUN_00611b90` | `—` | `0x611b90` | `0x40afd8` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40afe3` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40aff5` | No | No |  |
| `thunk_FUN_015704a0` | `—` | `0x407dd0` | `0x40affd` | No | Yes | FUN_015704a0 |
| `FUN_00611bb0` | `—` | `0x611bb0` | `0x40b014` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40b01e` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40b02d` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40b03b` | No | No |  |
| `thunk_FUN_015704a0` | `—` | `0x407dd0` | `0x40b043` | No | Yes | FUN_015704a0 |
| `FUN_00611bb0` | `—` | `0x611bb0` | `0x40b05a` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40b064` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4059d2` | FUN_004059cd | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0e9f8` | — | FUN_0040afaa | — | DATA | Yes | Yes |
