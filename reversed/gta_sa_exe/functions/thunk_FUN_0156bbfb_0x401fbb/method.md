# Function: `thunk_FUN_0156bbfb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401fbb` |
| **Signature** | `undefined thunk_FUN_0156bbfb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156bbfb` @ `0x156bbfb` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401fbb\n0x156bfaf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401fbb | 0x156bfaf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |
| call_arg | callee: (ram, 0x81e40c, 8) |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156bbfb["thunk_FUN_0156bbfb"]
    FUN_004033f5_caller["FUN_004033f5"]
    FUN_004033f5_caller --> thunk_FUN_0156bbfb
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
    GetProcAddress_callee["GetProcAddress"]
    thunk_FUN_0156bbfb -->|"call"| GetProcAddress_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004033f5` | `—` | `0x4033f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc08` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc1f` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc36` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc4d` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc64` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc7b` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bc92` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bca9` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bcc0` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bcd7` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bcee` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd05` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd1c` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd33` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd4a` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd61` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd78` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bd8f` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bda6` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bdbd` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bdd4` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bdeb` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be02` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be19` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be30` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be47` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be5e` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be75` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156be8c` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bea3` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156beba` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bed1` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bee8` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156beff` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bf16` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bf2d` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bf44` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bf5b` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bf72` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bf89` | No | Yes | GetProcAddress |
| `GetProcAddress` | `KERNEL32.DLL` | `0x81e40c` | `0x156bfa0` | No | Yes | GetProcAddress |
| `FUN_00402370` | `—` | `0x402370` | `0x156bfaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403480` | FUN_004033f5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156bbfb` | FUN_0156bbfb | thunk_FUN_0156bbfb | — | UNCONDITIONAL_JUMP | No | Yes |
