# Function: `FUN_00402370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x402370` |
| **Signature** | `undefined FUN_00402370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x402370\n0x4023b0"]
    BB1["Block 1\n0x4023b2\n0x4023b2"]
    BB2["Block 2\n0x4023bc\n0x4023c3"]
    BB3["Block 3\n0x4023c5\n0x4023e4"]
    BB4["Block 4\n0x4023e6\n0x4023fb"]
    BB5["Block 5\n0x4023fd\n0x40240d"]
    BB6["Block 6\n0x40240f\n0x402429"]
    BB7["Block 7\n0x402432\n0x402451"]
    BB8["Block 8\n0x402453\n0x402468"]
    BB9["Block 9\n0x40246a\n0x40247a"]
    BB10["Block 10\n0x40247c\n0x402496"]
    BB11["Block 11\n0x40249f\n0x4024a9"]
    BB12["Block 12\n0x402498\n0x4024bf"]
    BB13["Block 13\n0x40242b\n0x4024b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x402370 | 0x4023b0 | 0 | 2 |
| 1 | 0x4023b2 | 0x4023b2 | 1 | 1 |
| 2 | 0x4023bc | 0x4023c3 | 2 | 2 |
| 3 | 0x4023c5 | 0x4023e4 | 1 | 2 |
| 4 | 0x4023e6 | 0x4023fb | 1 | 2 |
| 5 | 0x4023fd | 0x40240d | 1 | 2 |
| 6 | 0x40240f | 0x402429 | 1 | 2 |
| 7 | 0x402432 | 0x402451 | 5 | 2 |
| 8 | 0x402453 | 0x402468 | 1 | 2 |
| 9 | 0x40246a | 0x40247a | 1 | 2 |
| 10 | 0x40247c | 0x402496 | 1 | 2 |
| 11 | 0x40249f | 0x4024a9 | 4 | 0 |
| 12 | 0x402498 | 0x4024bf | 1 | 0 |
| 13 | 0x40242b | 0x4024b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `pFVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0xc9e5cf, 4) |
| call_arg | callee: (ram, 0xc9e5cf, 4) |
| call_arg | callee: (ram, 0xc9e1f3, 4) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0xc9e5cf, 4) |
| call_arg | callee: (ram, 0xc9e1f3, 4) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00402370["FUN_00402370"]
    FUN_0156bbfb_caller["FUN_0156bbfb"]
    FUN_0156bbfb_caller --> FUN_00402370
    GetProcAddress_callee["GetProcAddress"]
    FUN_00402370 -->|"call"| GetProcAddress_callee
    None_callee[""]
    FUN_00402370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00402370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00402370 --->|"indirect"| None_callee
    GetProcAddress_callee["GetProcAddress"]
    FUN_00402370 -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    FUN_00402370 -->|"call"| GetProcAddress_callee
    None_callee[""]
    FUN_00402370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00402370 --->|"indirect"| None_callee
    GetProcAddress_callee["GetProcAddress"]
    FUN_00402370 -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    FUN_00402370 -->|"call"| GetProcAddress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156bbfb` | `—` | `0x156bbfb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x40237d` | No | Yes | GetProcAddress |
| `(ram, 0xc9e5cf, 4)` | `—` | `(ram, 0xc9e5cf, 4)` | `0x4023ab` | Yes | No |  |
| `(ram, 0xc9e5cf, 4)` | `—` | `(ram, 0xc9e5cf, 4)` | `0x4023df` | Yes | No |  |
| `(ram, 0xc9e1f3, 4)` | `—` | `(ram, 0xc9e1f3, 4)` | `0x4023ed` | Yes | No |  |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x402405` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x402421` | No | Yes | GetProcAddress |
| `(ram, 0xc9e5cf, 4)` | `—` | `(ram, 0xc9e5cf, 4)` | `0x40244c` | Yes | No |  |
| `(ram, 0xc9e1f3, 4)` | `—` | `(ram, 0xc9e1f3, 4)` | `0x40245a` | Yes | No |  |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x402472` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x40248e` | No | Yes | GetProcAddress |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156bfaa` | FUN_0156bbfb | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9e818` | — | FUN_00402370 | — | DATA | Yes | Yes |
