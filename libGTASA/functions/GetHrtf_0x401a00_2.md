_Part 2 of 2_ | [Previous part](GetHrtf_0x401a00.md)

---

| `free` | `<EXTERNAL>` | `0x32dd10` | `0x40220c` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x402214` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x402230` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x402240` | No | Yes | malloc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x40227c` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x402288` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x4022d4` | No | Yes | fgetc |
| `al_print` | `—` | `0x3f9044` | `0x40231c` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x402380` | No | No |  |
| `feof` | `<EXTERNAL>` | `0x31d830` | `0x402398` | No | Yes | feof |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x4023d8` | No | Yes | malloc |
| `al_print` | `—` | `0x3f9044` | `0x402414` | No | No |  |
| `feof` | `<EXTERNAL>` | `0x31d830` | `0x40242c` | No | Yes | feof |
| `al_print` | `—` | `0x3f9044` | `0x402464` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x402480` | No | Yes | malloc |
| `al_print` | `—` | `0x3f9044` | `0x4024b4` | No | No |  |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x4024d8` | No | Yes | isspace |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x4024f0` | No | Yes | isspace |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x402584` | No | Yes | snprintf |
| `al_print` | `—` | `0x3f9044` | `0x4025dc` | No | No |  |
| `strpbrk` | `<EXTERNAL>` | `0x325420` | `0x4025f8` | No | Yes | strpbrk |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x40267c` | No | Yes | isspace |
| `al_print` | `—` | `0x3f9044` | `0x4026cc` | No | No |  |
| `fopen` | `<EXTERNAL>` | `0x327d50` | `0x4026dc` | No | Yes | fopen |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x4026f8` | No | Yes | fread |
| `al_print` | `—` | `0x3f9044` | `0x402760` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x4027ac` | No | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x4027b4` | No | Yes | fclose |
| `al_print` | `—` | `0x3f9044` | `0x4027d8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x4028bc` | No | No |  |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x402930` | No | Yes | fclose |
| `al_print` | `—` | `0x3f9044` | `0x402980` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x40298c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c508` | — | — | INDIRECTION | No | Yes |
| `0x89e0e0` | — | — | DATA | No | Yes |
| `0x3f91a0` | alcDeviceEnableHrtfMOB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fbfb0` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | GetHrtf | — | WRITE | Yes | Yes |
