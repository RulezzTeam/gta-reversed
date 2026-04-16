# Function: `FUN_01154220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1154220` |
| **Signature** | `undefined FUN_01154220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1154220\n0x1154268"]
    BB1["Block 1\n0x115429b\n0x1154315"]
    BB2["Block 2\n0x115426a\n0x1154299"]
    BB3["Block 3\n0x115431a\n0x115431d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154220 | 0x1154268 | 0 | 2 |
| 1 | 0x115429b | 0x1154315 | 1 | 1 |
| 2 | 0x115426a | 0x1154299 | 1 | 1 |
| 3 | 0x115431a | 0x115431d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 21 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1155b5e, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1154030, 8) |
| call_arg | callee: (ram, 0x1154030, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01154220["FUN_01154220"]
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154220 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154220 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01154220 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154220 -->|"call"| FUN_00d42820_callee
    FUN_01155b5e_callee["FUN_01155b5e"]
    FUN_01154220 -->|"call"| FUN_01155b5e_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154220 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154220 -->|"call"| FUN_00d42660_callee
    FUN_00d582d0_callee["FUN_00d582d0"]
    FUN_01154220 -->|"call"| FUN_00d582d0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154220 -->|"call"| FUN_00d42820_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154220 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154220 -->|"call"| FUN_00d42660_callee
    FUN_00d582b0_callee["FUN_00d582b0"]
    FUN_01154220 -->|"call"| FUN_00d582b0_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01154220 -->|"call"| FUN_00d42820_callee
    FUN_01154030_callee["FUN_01154030"]
    FUN_01154220 -->|"call"| FUN_01154030_callee
    FUN_01154030_callee["FUN_01154030"]
    FUN_01154220 -->|"call"| FUN_01154030_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01154220 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01154220 -->|"call"| FUN_00d42660_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d42400` | `—` | `0xd42400` | `0x1154239` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1154243` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x1154249` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1154257` | No | No |  |
| `FUN_01155b5e` | `—` | `0x1155b5e` | `0x115425c` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x1154276` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1154280` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x1154286` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1154294` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11542a7` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11542b1` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11542b7` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11542c5` | No | No |  |
| `FUN_01154030` | `—` | `0x1154030` | `0x11542d2` | No | No |  |
| `FUN_01154030` | `—` | `0x1154030` | `0x11542e3` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11542f7` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1154301` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x1154307` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1154315` | No | No |  |
